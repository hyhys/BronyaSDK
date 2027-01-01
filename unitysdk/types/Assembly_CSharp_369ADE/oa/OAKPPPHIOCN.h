#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define OAKPPPHIOCN_CTOR_OFFSET UNITYSDK_OFFSET(0xCDF0AA0)
#define OAKPPPHIOCN_OAHDHIIHIDK_OFFSET UNITYSDK_OFFSET(0xCDEF770)
#define OAKPPPHIOCN_JHLKOCHCPMC_OFFSET UNITYSDK_OFFSET(0xCDEFB80)
#define OAKPPPHIOCN_FMJAACKGFKJ_OFFSET UNITYSDK_OFFSET(0xCDEFB00)
#define OAKPPPHIOCN_IIDAMBPJIFG_OFFSET UNITYSDK_OFFSET(0xCDF09F0)

namespace offsets {
struct OAKPPPHIOCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50773u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDF0AA0u;
    static constexpr ::std::uintptr_t kRva_OAHDHIIHIDK = 0xCDEF770u;
    static constexpr ::std::uintptr_t kRva_JHLKOCHCPMC = 0xCDEFB80u;
    static constexpr ::std::uintptr_t kRva_FMJAACKGFKJ = 0xCDEFB00u;
    static constexpr ::std::uintptr_t kRva_IIDAMBPJIFG = 0xCDF09F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAKPPPHIOCN_TypeDefinitionIndex = 50773u;
#pragma pack(push, 1)
class OAKPPPHIOCN : public ::Il2CppObject {
public:
    using ModuleCustomData = ::OAKPPPHIOCN__ModuleCustomData;
    using ModuleData = ::OAKPPPHIOCN__ModuleData;
    using ItemData = ::OAKPPPHIOCN__ItemData;
    using DeformMode = ::OAKPPPHIOCN__DeformMode;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDF0AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKPPPHIOCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKPPPHIOCN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OAHDHIIHIDK = ::OAKPPPHIOCN__ItemData* (*)(::UnityEngine::Vector4, ::OAKPPPHIOCN__DeformMode, const ::MethodInfo*);
    struct Hook_OAHDHIIHIDK { static constexpr ::std::uintptr_t rva = 0xCDEF770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAHDHIIHIDK"; using Fn = Fn_OAHDHIIHIDK; };
    static ::OAKPPPHIOCN__ItemData* OAHDHIIHIDK(::UnityEngine::Vector4 a1, ::OAKPPPHIOCN__DeformMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKPPPHIOCN_OAHDHIIHIDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OAKPPPHIOCN__ItemData* (*)(::UnityEngine::Vector4, ::OAKPPPHIOCN__DeformMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKPPPHIOCN_OAHDHIIHIDK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JHLKOCHCPMC = ::UnityEngine::Vector4 (*)(::OAKPPPHIOCN__ItemData*, ::OAKPPPHIOCN__DeformMode, const ::MethodInfo*);
    struct Hook_JHLKOCHCPMC { static constexpr ::std::uintptr_t rva = 0xCDEFB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHLKOCHCPMC"; using Fn = Fn_JHLKOCHCPMC; };
    static ::UnityEngine::Vector4 JHLKOCHCPMC(::OAKPPPHIOCN__ItemData* a1, ::OAKPPPHIOCN__DeformMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKPPPHIOCN_JHLKOCHCPMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(::OAKPPPHIOCN__ItemData*, ::OAKPPPHIOCN__DeformMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKPPPHIOCN_JHLKOCHCPMC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FMJAACKGFKJ = ::System::Single (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_FMJAACKGFKJ { static constexpr ::std::uintptr_t rva = 0xCDEFB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMJAACKGFKJ"; using Fn = Fn_FMJAACKGFKJ; };
    static ::System::Single FMJAACKGFKJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKPPPHIOCN_FMJAACKGFKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKPPPHIOCN_FMJAACKGFKJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IIDAMBPJIFG = ::System::UInt32 (*)(::System::Single, const ::MethodInfo*);
    struct Hook_IIDAMBPJIFG { static constexpr ::std::uintptr_t rva = 0xCDF09F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIDAMBPJIFG"; using Fn = Fn_IIDAMBPJIFG; };
    static ::System::UInt32 IIDAMBPJIFG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKPPPHIOCN_IIDAMBPJIFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKPPPHIOCN_IIDAMBPJIFG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAKPPPHIOCN) == 0x10, "OAKPPPHIOCN size mismatch");
UNITYSDK_DIAG_POP
