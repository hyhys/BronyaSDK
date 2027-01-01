#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bf/BFFKCODOCCC.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

#define LEEIEHAGAKL_CCTOR_OFFSET UNITYSDK_OFFSET(0xC634DF0)
#define LEEIEHAGAKL_PNCHIFBCBJH_OFFSET UNITYSDK_OFFSET(0xC634C00)
#define LEEIEHAGAKL_LEGNMDLCKLE_OFFSET UNITYSDK_OFFSET(0xC634D30)

namespace offsets {
struct LEEIEHAGAKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60204u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_GBKLAKDLIBA = 0x60F20u;
    static constexpr ::std::uint32_t kStatic_NOGJPJJOMHL = 0x60F28u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC634DF0u;
    static constexpr ::std::uintptr_t kRva_PNCHIFBCBJH = 0xC634C00u;
    static constexpr ::std::uintptr_t kRva_LEGNMDLCKLE = 0xC634D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEEIEHAGAKL_TypeDefinitionIndex = 60204u;
#pragma pack(push, 1)
class LEEIEHAGAKL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::BFFKCODOCCC>** StaticGet_GBKLAKDLIBA() noexcept {
        return reinterpret_cast<::Il2CppList<::BFFKCODOCCC>**>(::Il2CppClass::GetStaticFieldFromIndex(LEEIEHAGAKL_TypeDefinitionIndex, 0x60F20u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::RuntimeTypeHandle, ::System::Int32>** StaticGet_NOGJPJJOMHL() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::RuntimeTypeHandle, ::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(LEEIEHAGAKL_TypeDefinitionIndex, 0x60F28u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC634DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEEIEHAGAKL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEEIEHAGAKL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PNCHIFBCBJH = ::BFFKCODOCCC (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_PNCHIFBCBJH { static constexpr ::std::uintptr_t rva = 0xC634C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNCHIFBCBJH"; using Fn = Fn_PNCHIFBCBJH; };
    static ::BFFKCODOCCC PNCHIFBCBJH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEEIEHAGAKL_PNCHIFBCBJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BFFKCODOCCC (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEEIEHAGAKL_PNCHIFBCBJH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LEGNMDLCKLE = ::System::Int32 (*)(::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_LEGNMDLCKLE { static constexpr ::std::uintptr_t rva = 0xC634D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEGNMDLCKLE"; using Fn = Fn_LEGNMDLCKLE; };
    static ::System::Int32 LEGNMDLCKLE(::System::RuntimeTypeHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEEIEHAGAKL_LEGNMDLCKLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEEIEHAGAKL_LEGNMDLCKLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEEIEHAGAKL) == 0x10, "LEEIEHAGAKL size mismatch");
UNITYSDK_DIAG_POP
