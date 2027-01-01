#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKOKCNGJHDG_CCTOR_OFFSET UNITYSDK_OFFSET(0xC143D50)
#define JKOKCNGJHDG_JCBPOLPGLAD_OFFSET UNITYSDK_OFFSET(0xC1432D0)
#define JKOKCNGJHDG_LICIJLKPAFG_OFFSET UNITYSDK_OFFSET(0xC1436C0)
#define JKOKCNGJHDG_LKGMKFJEFGM_OFFSET UNITYSDK_OFFSET(0xC143740)
#define JKOKCNGJHDG_AHFBNFMCJLI_OFFSET UNITYSDK_OFFSET(0xC1437C0)
#define JKOKCNGJHDG_LAJBOHBDPGJ_OFFSET UNITYSDK_OFFSET(0xC1439E0)
#define JKOKCNGJHDG_AIIHKLABCEB_OFFSET UNITYSDK_OFFSET(0xC143B80)

namespace offsets {
struct JKOKCNGJHDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76533u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LHCOKJKHOBH = 0x8BD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC143D50u;
    static constexpr ::std::uintptr_t kRva_JCBPOLPGLAD = 0xC1432D0u;
    static constexpr ::std::uintptr_t kRva_LICIJLKPAFG = 0xC1436C0u;
    static constexpr ::std::uintptr_t kRva_LKGMKFJEFGM = 0xC143740u;
    static constexpr ::std::uintptr_t kRva_AHFBNFMCJLI = 0xC1437C0u;
    static constexpr ::std::uintptr_t kRva_LAJBOHBDPGJ = 0xC1439E0u;
    static constexpr ::std::uintptr_t kRva_AIIHKLABCEB = 0xC143B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKOKCNGJHDG_TypeDefinitionIndex = 76533u;
#pragma pack(push, 1)
class JKOKCNGJHDG : public ::Il2CppObject {
public:
    using u_u_O = ::JKOKCNGJHDG__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::ECDNGOHAPMA*>** StaticGet_LHCOKJKHOBH() noexcept {
        return reinterpret_cast<::Il2CppList<::ECDNGOHAPMA*>**>(::Il2CppClass::GetStaticFieldFromIndex(JKOKCNGJHDG_TypeDefinitionIndex, 0x8BD0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC143D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKOKCNGJHDG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKOKCNGJHDG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JCBPOLPGLAD = ::System::Int32 (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_JCBPOLPGLAD { static constexpr ::std::uintptr_t rva = 0xC1432D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCBPOLPGLAD"; using Fn = Fn_JCBPOLPGLAD; };
    static ::System::Int32 JCBPOLPGLAD(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKOKCNGJHDG_JCBPOLPGLAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKOKCNGJHDG_JCBPOLPGLAD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LICIJLKPAFG = ::System::Int32 (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_LICIJLKPAFG { static constexpr ::std::uintptr_t rva = 0xC1436C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LICIJLKPAFG"; using Fn = Fn_LICIJLKPAFG; };
    static ::System::Int32 LICIJLKPAFG(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKOKCNGJHDG_LICIJLKPAFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKOKCNGJHDG_LICIJLKPAFG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LKGMKFJEFGM = ::System::Int32 (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_LKGMKFJEFGM { static constexpr ::std::uintptr_t rva = 0xC143740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKGMKFJEFGM"; using Fn = Fn_LKGMKFJEFGM; };
    static ::System::Int32 LKGMKFJEFGM(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKOKCNGJHDG_LKGMKFJEFGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKOKCNGJHDG_LKGMKFJEFGM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AHFBNFMCJLI = ::System::Int32 (*)(::ECDNGOHAPMA*, ::ECDNGOHAPMA*, const ::MethodInfo*);
    struct Hook_AHFBNFMCJLI { static constexpr ::std::uintptr_t rva = 0xC1437C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHFBNFMCJLI"; using Fn = Fn_AHFBNFMCJLI; };
    static ::System::Int32 AHFBNFMCJLI(::ECDNGOHAPMA* a1, ::ECDNGOHAPMA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKOKCNGJHDG_AHFBNFMCJLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::ECDNGOHAPMA*, ::ECDNGOHAPMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKOKCNGJHDG_AHFBNFMCJLI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LAJBOHBDPGJ = ::System::String* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_LAJBOHBDPGJ { static constexpr ::std::uintptr_t rva = 0xC1439E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAJBOHBDPGJ"; using Fn = Fn_LAJBOHBDPGJ; };
    static ::System::String* LAJBOHBDPGJ(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKOKCNGJHDG_LAJBOHBDPGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKOKCNGJHDG_LAJBOHBDPGJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AIIHKLABCEB = ::System::String* (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_AIIHKLABCEB { static constexpr ::std::uintptr_t rva = 0xC143B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIIHKLABCEB"; using Fn = Fn_AIIHKLABCEB; };
    static ::System::String* AIIHKLABCEB(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKOKCNGJHDG_AIIHKLABCEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKOKCNGJHDG_AIIHKLABCEB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKOKCNGJHDG) == 0x10, "JKOKCNGJHDG size mismatch");
UNITYSDK_DIAG_POP
