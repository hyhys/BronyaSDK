#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HCEHPDCLOPC_CCTOR_OFFSET UNITYSDK_OFFSET(0x176C44C0)
#define HCEHPDCLOPC_GJBPINOJIGD_OFFSET UNITYSDK_OFFSET(0x176C4200)
#define HCEHPDCLOPC_KMEIIOAGHON_OFFSET UNITYSDK_OFFSET(0x176C43E0)

namespace offsets {
struct HCEHPDCLOPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54273u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KPPFGAPLECI = 0x77310u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x176C44C0u;
    static constexpr ::std::uintptr_t kRva_GJBPINOJIGD = 0x176C4200u;
    static constexpr ::std::uintptr_t kRva_KMEIIOAGHON = 0x176C43E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCEHPDCLOPC_TypeDefinitionIndex = 54273u;
#pragma pack(push, 1)
class HCEHPDCLOPC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::PrimitiveType, ::UnityEngine::Mesh*>** StaticGet_KPPFGAPLECI() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::PrimitiveType, ::UnityEngine::Mesh*>**>(::Il2CppClass::GetStaticFieldFromIndex(HCEHPDCLOPC_TypeDefinitionIndex, 0x77310u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x176C44C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCEHPDCLOPC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCEHPDCLOPC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GJBPINOJIGD = ::UnityEngine::Mesh* (*)(::UnityEngine::PrimitiveType, const ::MethodInfo*);
    struct Hook_GJBPINOJIGD { static constexpr ::std::uintptr_t rva = 0x176C4200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJBPINOJIGD"; using Fn = Fn_GJBPINOJIGD; };
    static ::UnityEngine::Mesh* GJBPINOJIGD(::UnityEngine::PrimitiveType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCEHPDCLOPC_GJBPINOJIGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(::UnityEngine::PrimitiveType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCEHPDCLOPC_GJBPINOJIGD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KMEIIOAGHON = ::UnityEngine::Mesh* (*)(::UnityEngine::PrimitiveType, const ::MethodInfo*);
    struct Hook_KMEIIOAGHON { static constexpr ::std::uintptr_t rva = 0x176C43E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMEIIOAGHON"; using Fn = Fn_KMEIIOAGHON; };
    static ::UnityEngine::Mesh* KMEIIOAGHON(::UnityEngine::PrimitiveType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCEHPDCLOPC_KMEIIOAGHON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(::UnityEngine::PrimitiveType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCEHPDCLOPC_KMEIIOAGHON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCEHPDCLOPC) == 0x10, "HCEHPDCLOPC size mismatch");
UNITYSDK_DIAG_POP
