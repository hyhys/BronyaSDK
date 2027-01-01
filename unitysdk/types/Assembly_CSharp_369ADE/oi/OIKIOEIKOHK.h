#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define OIKIOEIKOHK_CTOR_OFFSET UNITYSDK_OFFSET(0xCF8BD60)
#define OIKIOEIKOHK_ONBIND_OFFSET UNITYSDK_OFFSET(0xCF8B850)
#define OIKIOEIKOHK_NHPDCPKMNAM_OFFSET UNITYSDK_OFFSET(0xCF8BA30)
#define OIKIOEIKOHK_IAPPMMDOKHB_OFFSET UNITYSDK_OFFSET(0xCF8BA80)
#define OIKIOEIKOHK_IPGBNMPMIPL_OFFSET UNITYSDK_OFFSET(0xCF8BB60)
#define OIKIOEIKOHK_BKGMLOKJGAJ_OFFSET UNITYSDK_OFFSET(0xCF8BCC0)

namespace offsets {
struct OIKIOEIKOHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74766u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GLNBHDNJMCM = 0x68u;
    static constexpr ::std::size_t kField_NNIKEDMHMFL = 0x70u;
    static constexpr ::std::size_t kField_NGABGMPJNGF = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF8BD60u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCF8B850u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NHPDCPKMNAM = 0xCF8BA30u;
    static constexpr ::std::uintptr_t kRva_IAPPMMDOKHB = 0xCF8BA80u;
    static constexpr ::std::uintptr_t kRva_IPGBNMPMIPL = 0xCF8BB60u;
    static constexpr ::std::uintptr_t kRva_BKGMLOKJGAJ = 0xCF8BCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIKIOEIKOHK_TypeDefinitionIndex = 74766u;
#pragma pack(push, 1)
class OIKIOEIKOHK : public ::FMPCODLIOLG {
public:
    ::RPG::Client::HPBar* GLNBHDNJMCM; // 0x68
    ::UnityEngine::Animation* NNIKEDMHMFL; // 0x70
    ::RPG::Client::LocalizedText* NGABGMPJNGF; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF8BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIKIOEIKOHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIKIOEIKOHK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCF8B850u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIKIOEIKOHK_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIKIOEIKOHK_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NHPDCPKMNAM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NHPDCPKMNAM { static constexpr ::std::uintptr_t rva = 0xCF8BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHPDCPKMNAM"; using Fn = Fn_NHPDCPKMNAM; };
    ::System::Void NHPDCPKMNAM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIKIOEIKOHK_NHPDCPKMNAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIKIOEIKOHK_NHPDCPKMNAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAPPMMDOKHB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IAPPMMDOKHB { static constexpr ::std::uintptr_t rva = 0xCF8BA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAPPMMDOKHB"; using Fn = Fn_IAPPMMDOKHB; };
    ::System::Void IAPPMMDOKHB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIKIOEIKOHK_IAPPMMDOKHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIKIOEIKOHK_IAPPMMDOKHB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPGBNMPMIPL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IPGBNMPMIPL { static constexpr ::std::uintptr_t rva = 0xCF8BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPGBNMPMIPL"; using Fn = Fn_IPGBNMPMIPL; };
    ::System::Void IPGBNMPMIPL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIKIOEIKOHK_IPGBNMPMIPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIKIOEIKOHK_IPGBNMPMIPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKGMLOKJGAJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BKGMLOKJGAJ { static constexpr ::std::uintptr_t rva = 0xCF8BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKGMLOKJGAJ"; using Fn = Fn_BKGMLOKJGAJ; };
    ::System::Void BKGMLOKJGAJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIKIOEIKOHK_BKGMLOKJGAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIKIOEIKOHK_BKGMLOKJGAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIKIOEIKOHK) == 0x80, "OIKIOEIKOHK size mismatch");
static_assert(offsetof(OIKIOEIKOHK, GLNBHDNJMCM) == 0x68, "OIKIOEIKOHK.GLNBHDNJMCM offset mismatch");
static_assert(offsetof(OIKIOEIKOHK, NNIKEDMHMFL) == 0x70, "OIKIOEIKOHK.NNIKEDMHMFL offset mismatch");
static_assert(offsetof(OIKIOEIKOHK, NGABGMPJNGF) == 0x78, "OIKIOEIKOHK.NGABGMPJNGF offset mismatch");
UNITYSDK_DIAG_POP
