#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXTag128.h"

#define AALEBPDCCDF_CCTOR_OFFSET UNITYSDK_OFFSET(0xBA79D50)
#define AALEBPDCCDF_BCGLIELBIAP_OFFSET UNITYSDK_OFFSET(0xBA796B0)
#define AALEBPDCCDF_JGMOPPNDPHE_OFFSET UNITYSDK_OFFSET(0xBA79BD0)
#define AALEBPDCCDF_FJNCLLLJPMM_OFFSET UNITYSDK_OFFSET(0xBA79810)
#define AALEBPDCCDF_CPJICFLMEDK_OFFSET UNITYSDK_OFFSET(0xBA79CE0)

namespace offsets {
struct AALEBPDCCDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53954u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EJNDDCFHNFF = 0x14940u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBA79D50u;
    static constexpr ::std::uintptr_t kRva_BCGLIELBIAP = 0xBA796B0u;
    static constexpr ::std::uintptr_t kRva_JGMOPPNDPHE = 0xBA79BD0u;
    static constexpr ::std::uintptr_t kRva_FJNCLLLJPMM = 0xBA79810u;
    static constexpr ::std::uintptr_t kRva_CPJICFLMEDK = 0xBA79CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AALEBPDCCDF_TypeDefinitionIndex = 53954u;
#pragma pack(push, 1)
class AALEBPDCCDF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_EJNDDCFHNFF() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(AALEBPDCCDF_TypeDefinitionIndex, 0x14940u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBA79D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALEBPDCCDF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALEBPDCCDF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BCGLIELBIAP = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BCGLIELBIAP { static constexpr ::std::uintptr_t rva = 0xBA796B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCGLIELBIAP"; using Fn = Fn_BCGLIELBIAP; };
    static ::System::String* BCGLIELBIAP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALEBPDCCDF_BCGLIELBIAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALEBPDCCDF_BCGLIELBIAP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JGMOPPNDPHE = ::UnityEngine::Rendering::SimpRTXTag128 (*)(::System::String*, ::UnityEngine::Rendering::SimpRTXMeshType, const ::MethodInfo*);
    struct Hook_JGMOPPNDPHE { static constexpr ::std::uintptr_t rva = 0xBA79BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGMOPPNDPHE"; using Fn = Fn_JGMOPPNDPHE; };
    static ::UnityEngine::Rendering::SimpRTXTag128 JGMOPPNDPHE(::System::String* a1, ::UnityEngine::Rendering::SimpRTXMeshType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALEBPDCCDF_JGMOPPNDPHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::SimpRTXTag128 (*)(::System::String*, ::UnityEngine::Rendering::SimpRTXMeshType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALEBPDCCDF_JGMOPPNDPHE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FJNCLLLJPMM = ::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FJNCLLLJPMM { static constexpr ::std::uintptr_t rva = 0xBA79810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJNCLLLJPMM"; using Fn = Fn_FJNCLLLJPMM; };
    static ::System::Int32 FJNCLLLJPMM(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALEBPDCCDF_FJNCLLLJPMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALEBPDCCDF_FJNCLLLJPMM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CPJICFLMEDK = ::System::Boolean (*)(::System::Char, ::System::Char, const ::MethodInfo*);
    struct Hook_CPJICFLMEDK { static constexpr ::std::uintptr_t rva = 0xBA79CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPJICFLMEDK"; using Fn = Fn_CPJICFLMEDK; };
    static ::System::Boolean CPJICFLMEDK(::System::Char a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALEBPDCCDF_CPJICFLMEDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALEBPDCCDF_CPJICFLMEDK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AALEBPDCCDF) == 0x10, "AALEBPDCCDF size mismatch");
UNITYSDK_DIAG_POP
