#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pb/PBHPDJNGECA.h"

#define IENJIFNLDKB_CTOR_OFFSET UNITYSDK_OFFSET(0x179FF0F0)
#define IENJIFNLDKB_IMANEDONBCP_OFFSET UNITYSDK_OFFSET(0x179FF140)
#define IENJIFNLDKB_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0x179FF2D0)
#define IENJIFNLDKB_FBJCAMOMKDC_OFFSET UNITYSDK_OFFSET(0x179FF210)
#define IENJIFNLDKB_MCBGPGPGMOE_OFFSET UNITYSDK_OFFSET(0x179FF280)
#define IENJIFNLDKB_JEGNAHICDAH_OFFSET UNITYSDK_OFFSET(0x179FF900)
#define IENJIFNLDKB_KALKHNLNNII_OFFSET UNITYSDK_OFFSET(0x179FFA50)
#define IENJIFNLDKB_KPCOOECCCDG_OFFSET UNITYSDK_OFFSET(0x179FFB90)
#define IENJIFNLDKB_OGINGCNFKKG_OFFSET UNITYSDK_OFFSET(0x179FFCF0)
#define IENJIFNLDKB_BDDNNLNAFJM_OFFSET UNITYSDK_OFFSET(0x179FFD40)

namespace offsets {
struct IENJIFNLDKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65481u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLOBHABHCGB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179FF0F0u;
    static constexpr ::std::uintptr_t kRva_IMANEDONBCP = 0x179FF140u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0x179FF2D0u;
    static constexpr ::std::uintptr_t kRva_FBJCAMOMKDC = 0x179FF210u;
    static constexpr ::std::uintptr_t kRva_MCBGPGPGMOE = 0x179FF280u;
    static constexpr ::std::uintptr_t kRva_JEGNAHICDAH = 0x179FF900u;
    static constexpr ::std::uintptr_t kRva_KALKHNLNNII = 0x179FFA50u;
    static constexpr ::std::uintptr_t kRva_KPCOOECCCDG = 0x179FFB90u;
    static constexpr ::std::uintptr_t kRva_OGINGCNFKKG = 0x179FFCF0u;
    static constexpr int kSlot_OGINGCNFKKG = 4;
    static constexpr ::std::uintptr_t kRva_BDDNNLNAFJM = 0x179FFD40u;
    static constexpr int kSlot_BDDNNLNAFJM = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IENJIFNLDKB_TypeDefinitionIndex = 65481u;
#pragma pack(push, 1)
class IENJIFNLDKB : public ::Il2CppObject {
public:
    ::IHOAIJMMOEF* MLOBHABHCGB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IHOAIJMMOEF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179FF0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IHOAIJMMOEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENJIFNLDKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IHOAIJMMOEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENJIFNLDKB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMANEDONBCP = ::System::Boolean (*)(void*, ::PBHPDJNGECA*, const ::MethodInfo*);
    struct Hook_IMANEDONBCP { static constexpr ::std::uintptr_t rva = 0x179FF140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMANEDONBCP"; using Fn = Fn_IMANEDONBCP; };
    ::System::Boolean IMANEDONBCP(::PBHPDJNGECA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENJIFNLDKB_IMANEDONBCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PBHPDJNGECA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENJIFNLDKB_IMANEDONBCP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::PBHPDJNGECA (*)(void*, ::PBHPDJNGECA*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0x179FF2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::PBHPDJNGECA LJBCDJNNBJH(::PBHPDJNGECA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENJIFNLDKB_LJBCDJNNBJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PBHPDJNGECA (*)(void*, ::PBHPDJNGECA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENJIFNLDKB_LJBCDJNNBJH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FBJCAMOMKDC = ::System::Boolean (*)(void*, ::PBHPDJNGECA*, const ::MethodInfo*);
    struct Hook_FBJCAMOMKDC { static constexpr ::std::uintptr_t rva = 0x179FF210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBJCAMOMKDC"; using Fn = Fn_FBJCAMOMKDC; };
    ::System::Boolean FBJCAMOMKDC(::PBHPDJNGECA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENJIFNLDKB_FBJCAMOMKDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PBHPDJNGECA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENJIFNLDKB_FBJCAMOMKDC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MCBGPGPGMOE = ::System::Boolean (*)(void*, ::PBHPDJNGECA*, const ::MethodInfo*);
    struct Hook_MCBGPGPGMOE { static constexpr ::std::uintptr_t rva = 0x179FF280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCBGPGPGMOE"; using Fn = Fn_MCBGPGPGMOE; };
    ::System::Boolean MCBGPGPGMOE(::PBHPDJNGECA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENJIFNLDKB_MCBGPGPGMOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PBHPDJNGECA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENJIFNLDKB_MCBGPGPGMOE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEGNAHICDAH = ::System::Boolean (*)(void*, ::PBHPDJNGECA*, const ::MethodInfo*);
    struct Hook_JEGNAHICDAH { static constexpr ::std::uintptr_t rva = 0x179FF900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEGNAHICDAH"; using Fn = Fn_JEGNAHICDAH; };
    ::System::Boolean JEGNAHICDAH(::PBHPDJNGECA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENJIFNLDKB_JEGNAHICDAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PBHPDJNGECA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENJIFNLDKB_JEGNAHICDAH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KALKHNLNNII = ::System::Boolean (*)(void*, ::PBHPDJNGECA*, const ::MethodInfo*);
    struct Hook_KALKHNLNNII { static constexpr ::std::uintptr_t rva = 0x179FFA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KALKHNLNNII"; using Fn = Fn_KALKHNLNNII; };
    ::System::Boolean KALKHNLNNII(::PBHPDJNGECA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENJIFNLDKB_KALKHNLNNII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PBHPDJNGECA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENJIFNLDKB_KALKHNLNNII_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPCOOECCCDG = ::System::Boolean (*)(void*, ::PBHPDJNGECA*, const ::MethodInfo*);
    struct Hook_KPCOOECCCDG { static constexpr ::std::uintptr_t rva = 0x179FFB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPCOOECCCDG"; using Fn = Fn_KPCOOECCCDG; };
    ::System::Boolean KPCOOECCCDG(::PBHPDJNGECA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENJIFNLDKB_KPCOOECCCDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PBHPDJNGECA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENJIFNLDKB_KPCOOECCCDG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OGINGCNFKKG = ::System::Boolean (*)(void*, ::PBHPDJNGECA*, const ::MethodInfo*);
    struct Hook_OGINGCNFKKG { static constexpr ::std::uintptr_t rva = 0x179FFCF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OGINGCNFKKG"; using Fn = Fn_OGINGCNFKKG; };
    ::System::Boolean OGINGCNFKKG(::PBHPDJNGECA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENJIFNLDKB_OGINGCNFKKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PBHPDJNGECA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENJIFNLDKB_OGINGCNFKKG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OGINGCNFKKG(::PBHPDJNGECA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_BDDNNLNAFJM = ::PBHPDJNGECA (*)(void*, ::PBHPDJNGECA*, const ::MethodInfo*);
    struct Hook_BDDNNLNAFJM { static constexpr ::std::uintptr_t rva = 0x179FFD40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BDDNNLNAFJM"; using Fn = Fn_BDDNNLNAFJM; };
    ::PBHPDJNGECA BDDNNLNAFJM(::PBHPDJNGECA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENJIFNLDKB_BDDNNLNAFJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PBHPDJNGECA (*)(void*, ::PBHPDJNGECA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENJIFNLDKB_BDDNNLNAFJM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::PBHPDJNGECA CallVirtual_BDDNNLNAFJM(::PBHPDJNGECA* a1) {
        return ::unitysdk::invoke_virtual<::PBHPDJNGECA>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IENJIFNLDKB) == 0x18, "IENJIFNLDKB size mismatch");
static_assert(offsetof(IENJIFNLDKB, MLOBHABHCGB) == 0x10, "IENJIFNLDKB.MLOBHABHCGB offset mismatch");
UNITYSDK_DIAG_POP
