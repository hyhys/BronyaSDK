#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/DisposableBuilder.h"

#define R3_DISPOSABLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3EB9A0)
#define R3_DISPOSABLE_CREATEBUILDER_OFFSET UNITYSDK_OFFSET(0x1E3EB920)
#define R3_DISPOSABLE_CREATE_OFFSET UNITYSDK_OFFSET(0x1E3EB960)

namespace R3 {
namespace offsets {
struct Disposable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10348u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Empty = 0x7B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3EB9A0u;
    static constexpr ::std::uintptr_t kRva_CreateBuilder = 0x1E3EB920u;
    static constexpr ::std::uintptr_t kRva_Create = 0x1E3EB960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Disposable_TypeDefinitionIndex = 10348u;
#pragma pack(push, 1)
class Disposable : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::IDisposable** StaticGet_Empty() noexcept {
        return reinterpret_cast<::System::IDisposable**>(::Il2CppClass::GetStaticFieldFromIndex(Disposable_TypeDefinitionIndex, 0x7B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3EB9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_DISPOSABLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_DISPOSABLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateBuilder = ::R3::DisposableBuilder (*)(const ::MethodInfo*);
    struct Hook_CreateBuilder { static constexpr ::std::uintptr_t rva = 0x1E3EB920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBuilder"; using Fn = Fn_CreateBuilder; };
    static ::R3::DisposableBuilder CreateBuilder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_DISPOSABLE_CREATEBUILDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::R3::DisposableBuilder (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_DISPOSABLE_CREATEBUILDER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::System::IDisposable* (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1E3EB960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::IDisposable* Create(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_DISPOSABLE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_DISPOSABLE_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Disposable) == 0x10, "Disposable size mismatch");
UNITYSDK_DIAG_POP
} // namespace R3
