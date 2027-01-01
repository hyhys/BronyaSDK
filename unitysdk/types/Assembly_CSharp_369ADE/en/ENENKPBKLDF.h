#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENENKPBKLDF_CTOR_OFFSET UNITYSDK_OFFSET(0x16F7F2E0)
#define ENENKPBKLDF_KKOLGBJCBHP_OFFSET UNITYSDK_OFFSET(0x16F7F2F0)
#define ENENKPBKLDF_OEKNALJNBHN_OFFSET UNITYSDK_OFFSET(0x16F7F350)
#define ENENKPBKLDF_KHFNDNABGBE_OFFSET UNITYSDK_OFFSET(0x16F7FF60)
#define ENENKPBKLDF_EMMGHDLIPOH_OFFSET UNITYSDK_OFFSET(0x16F80240)
#define ENENKPBKLDF_MAALNHDMDAD_OFFSET UNITYSDK_OFFSET(0x16F80290)
#define ENENKPBKLDF_OJPBEBGCCHD_OFFSET UNITYSDK_OFFSET(0x16F802F0)
#define ENENKPBKLDF_JNAOMOFNJJK_OFFSET UNITYSDK_OFFSET(0x16F806F0)
#define ENENKPBKLDF_FABPPAHHHIA_OFFSET UNITYSDK_OFFSET(0x16F7F3E0)
#define ENENKPBKLDF_IKHODNFNODO_OFFSET UNITYSDK_OFFSET(0x16F808A0)
#define ENENKPBKLDF_CLCIGKMBKCG_OFFSET UNITYSDK_OFFSET(0x16F80AA0)
#define ENENKPBKLDF_IPICFGNFNJI_OFFSET UNITYSDK_OFFSET(0x16F7FD20)
#define ENENKPBKLDF_LJCCCPPGEPL_OFFSET UNITYSDK_OFFSET(0x16F7FFF0)
#define ENENKPBKLDF_DOIAABELONH_OFFSET UNITYSDK_OFFSET(0x16F7FCD0)

namespace offsets {
struct ENENKPBKLDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83726u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x10u;
    static constexpr ::std::size_t kField_IHPMLDMEHFO = 0x18u;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x20u;
    static constexpr ::std::size_t kField_DNMNEALEIFH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F7F2E0u;
    static constexpr ::std::uintptr_t kRva_KKOLGBJCBHP = 0x16F7F2F0u;
    static constexpr ::std::uintptr_t kRva_OEKNALJNBHN = 0x16F7F350u;
    static constexpr ::std::uintptr_t kRva_KHFNDNABGBE = 0x16F7FF60u;
    static constexpr ::std::uintptr_t kRva_EMMGHDLIPOH = 0x16F80240u;
    static constexpr ::std::uintptr_t kRva_MAALNHDMDAD = 0x16F80290u;
    static constexpr ::std::uintptr_t kRva_OJPBEBGCCHD = 0x16F802F0u;
    static constexpr ::std::uintptr_t kRva_JNAOMOFNJJK = 0x16F806F0u;
    static constexpr ::std::uintptr_t kRva_FABPPAHHHIA = 0x16F7F3E0u;
    static constexpr ::std::uintptr_t kRva_IKHODNFNODO = 0x16F808A0u;
    static constexpr ::std::uintptr_t kRva_CLCIGKMBKCG = 0x16F80AA0u;
    static constexpr ::std::uintptr_t kRva_IPICFGNFNJI = 0x16F7FD20u;
    static constexpr ::std::uintptr_t kRva_LJCCCPPGEPL = 0x16F7FFF0u;
    static constexpr ::std::uintptr_t kRva_DOIAABELONH = 0x16F7FCD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENENKPBKLDF_TypeDefinitionIndex = 83726u;
#pragma pack(push, 1)
class ENENKPBKLDF : public ::Il2CppObject {
public:
    ::LGGELBFHJIM* LBNAGLIGKIO; // 0x10
    ::HCOGFOGPKHI* IHPMLDMEHFO; // 0x18
    ::OPPNAOHPNGO* MJHHLOPFDNK; // 0x20
    ::System::UInt32 DNMNEALEIFH; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LGGELBFHJIM*, ::OPPNAOHPNGO*, ::HCOGFOGPKHI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F7F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LGGELBFHJIM* a1, ::OPPNAOHPNGO* a2, ::HCOGFOGPKHI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENENKPBKLDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LGGELBFHJIM*, ::OPPNAOHPNGO*, ::HCOGFOGPKHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENENKPBKLDF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KKOLGBJCBHP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KKOLGBJCBHP { static constexpr ::std::uintptr_t rva = 0x16F7F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKOLGBJCBHP"; using Fn = Fn_KKOLGBJCBHP; };
    ::System::Void KKOLGBJCBHP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENENKPBKLDF_KKOLGBJCBHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENENKPBKLDF_KKOLGBJCBHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEKNALJNBHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OEKNALJNBHN { static constexpr ::std::uintptr_t rva = 0x16F7F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEKNALJNBHN"; using Fn = Fn_OEKNALJNBHN; };
    ::System::Void OEKNALJNBHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENENKPBKLDF_OEKNALJNBHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENENKPBKLDF_OEKNALJNBHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHFNDNABGBE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHFNDNABGBE { static constexpr ::std::uintptr_t rva = 0x16F7FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHFNDNABGBE"; using Fn = Fn_KHFNDNABGBE; };
    ::System::Void KHFNDNABGBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENENKPBKLDF_KHFNDNABGBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENENKPBKLDF_KHFNDNABGBE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMMGHDLIPOH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EMMGHDLIPOH { static constexpr ::std::uintptr_t rva = 0x16F80240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMMGHDLIPOH"; using Fn = Fn_EMMGHDLIPOH; };
    ::System::Void EMMGHDLIPOH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENENKPBKLDF_EMMGHDLIPOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENENKPBKLDF_EMMGHDLIPOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAALNHDMDAD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MAALNHDMDAD { static constexpr ::std::uintptr_t rva = 0x16F80290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAALNHDMDAD"; using Fn = Fn_MAALNHDMDAD; };
    ::System::Void MAALNHDMDAD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENENKPBKLDF_MAALNHDMDAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENENKPBKLDF_MAALNHDMDAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJPBEBGCCHD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OJPBEBGCCHD { static constexpr ::std::uintptr_t rva = 0x16F802F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJPBEBGCCHD"; using Fn = Fn_OJPBEBGCCHD; };
    ::System::Void OJPBEBGCCHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENENKPBKLDF_OJPBEBGCCHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENENKPBKLDF_OJPBEBGCCHD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNAOMOFNJJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNAOMOFNJJK { static constexpr ::std::uintptr_t rva = 0x16F806F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNAOMOFNJJK"; using Fn = Fn_JNAOMOFNJJK; };
    ::System::Void JNAOMOFNJJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENENKPBKLDF_JNAOMOFNJJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENENKPBKLDF_JNAOMOFNJJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FABPPAHHHIA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FABPPAHHHIA { static constexpr ::std::uintptr_t rva = 0x16F7F3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FABPPAHHHIA"; using Fn = Fn_FABPPAHHHIA; };
    ::System::Void FABPPAHHHIA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENENKPBKLDF_FABPPAHHHIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENENKPBKLDF_FABPPAHHHIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKHODNFNODO = ::System::Void (*)(void*, ::Il2CppList<::OEOFKECAJEB>*, const ::MethodInfo*);
    struct Hook_IKHODNFNODO { static constexpr ::std::uintptr_t rva = 0x16F808A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKHODNFNODO"; using Fn = Fn_IKHODNFNODO; };
    ::System::Void IKHODNFNODO(::Il2CppList<::OEOFKECAJEB>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENENKPBKLDF_IKHODNFNODO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::OEOFKECAJEB>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENENKPBKLDF_IKHODNFNODO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLCIGKMBKCG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CLCIGKMBKCG { static constexpr ::std::uintptr_t rva = 0x16F80AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLCIGKMBKCG"; using Fn = Fn_CLCIGKMBKCG; };
    ::System::Void CLCIGKMBKCG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENENKPBKLDF_CLCIGKMBKCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENENKPBKLDF_CLCIGKMBKCG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPICFGNFNJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IPICFGNFNJI { static constexpr ::std::uintptr_t rva = 0x16F7FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPICFGNFNJI"; using Fn = Fn_IPICFGNFNJI; };
    ::System::Void IPICFGNFNJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENENKPBKLDF_IPICFGNFNJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENENKPBKLDF_IPICFGNFNJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJCCCPPGEPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJCCCPPGEPL { static constexpr ::std::uintptr_t rva = 0x16F7FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJCCCPPGEPL"; using Fn = Fn_LJCCCPPGEPL; };
    ::System::Void LJCCCPPGEPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENENKPBKLDF_LJCCCPPGEPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENENKPBKLDF_LJCCCPPGEPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOIAABELONH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DOIAABELONH { static constexpr ::std::uintptr_t rva = 0x16F7FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOIAABELONH"; using Fn = Fn_DOIAABELONH; };
    ::System::Boolean DOIAABELONH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENENKPBKLDF_DOIAABELONH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENENKPBKLDF_DOIAABELONH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENENKPBKLDF) == 0x30, "ENENKPBKLDF size mismatch");
static_assert(offsetof(ENENKPBKLDF, LBNAGLIGKIO) == 0x10, "ENENKPBKLDF.LBNAGLIGKIO offset mismatch");
static_assert(offsetof(ENENKPBKLDF, IHPMLDMEHFO) == 0x18, "ENENKPBKLDF.IHPMLDMEHFO offset mismatch");
static_assert(offsetof(ENENKPBKLDF, MJHHLOPFDNK) == 0x20, "ENENKPBKLDF.MJHHLOPFDNK offset mismatch");
static_assert(offsetof(ENENKPBKLDF, DNMNEALEIFH) == 0x28, "ENENKPBKLDF.DNMNEALEIFH offset mismatch");
UNITYSDK_DIAG_POP
