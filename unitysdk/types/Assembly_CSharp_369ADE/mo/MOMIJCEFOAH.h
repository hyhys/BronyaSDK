#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MOMIJCEFOAH_CTOR_OFFSET UNITYSDK_OFFSET(0xCA901B0)
#define MOMIJCEFOAH_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xCA8FCF0)
#define MOMIJCEFOAH_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCA8FED0)
#define MOMIJCEFOAH_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCA8FFE0)
#define MOMIJCEFOAH_LOCANFJBIBP_OFFSET UNITYSDK_OFFSET(0xCA900B0)
#define MOMIJCEFOAH_FFPKPGEPHIC_OFFSET UNITYSDK_OFFSET(0xCA90120)

namespace offsets {
struct MOMIJCEFOAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85403u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEDBMAPJFCI = 0x10u;
    static constexpr ::std::size_t kField_NHJIMBADBEN = 0x18u;
    static constexpr ::std::size_t kField_MJPGFMKPAON = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA901B0u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xCA8FCF0u;
    static constexpr int kSlot_OINBDMGFFJL = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCA8FED0u;
    static constexpr int kSlot_JLANKNHFKCN = 5;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCA8FFE0u;
    static constexpr int kSlot_HADOHLNHHGB = 6;
    static constexpr ::std::uintptr_t kRva_LOCANFJBIBP = 0xCA900B0u;
    static constexpr ::std::uintptr_t kRva_FFPKPGEPHIC = 0xCA90120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOMIJCEFOAH_TypeDefinitionIndex = 85403u;
#pragma pack(push, 1)
class MOMIJCEFOAH : public ::Il2CppObject {
public:
    ::RPG::Client::FateRin::Battle::FateRinBattleHudFreeCardMoveHandler* MEDBMAPJFCI; // 0x10
    ::EGPPOPJCAAE* NHJIMBADBEN; // 0x18
    ::System::Int32 MJPGFMKPAON; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA901B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOMIJCEFOAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOMIJCEFOAH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, ::FGPFBKDIOEL*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xCA8FCF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(::FGPFBKDIOEL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOMIJCEFOAH_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FGPFBKDIOEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOMIJCEFOAH_OINBDMGFFJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OINBDMGFFJL(::FGPFBKDIOEL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCA8FED0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOMIJCEFOAH_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOMIJCEFOAH_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCA8FFE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOMIJCEFOAH_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOMIJCEFOAH_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LOCANFJBIBP = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LOCANFJBIBP { static constexpr ::std::uintptr_t rva = 0xCA900B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOCANFJBIBP"; using Fn = Fn_LOCANFJBIBP; };
    ::System::Boolean LOCANFJBIBP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOMIJCEFOAH_LOCANFJBIBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOMIJCEFOAH_LOCANFJBIBP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FFPKPGEPHIC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FFPKPGEPHIC { static constexpr ::std::uintptr_t rva = 0xCA90120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFPKPGEPHIC"; using Fn = Fn_FFPKPGEPHIC; };
    ::System::Boolean FFPKPGEPHIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOMIJCEFOAH_FFPKPGEPHIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOMIJCEFOAH_FFPKPGEPHIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOMIJCEFOAH) == 0x28, "MOMIJCEFOAH size mismatch");
static_assert(offsetof(MOMIJCEFOAH, MEDBMAPJFCI) == 0x10, "MOMIJCEFOAH.MEDBMAPJFCI offset mismatch");
static_assert(offsetof(MOMIJCEFOAH, NHJIMBADBEN) == 0x18, "MOMIJCEFOAH.NHJIMBADBEN offset mismatch");
static_assert(offsetof(MOMIJCEFOAH, MJPGFMKPAON) == 0x20, "MOMIJCEFOAH.MJPGFMKPAON offset mismatch");
UNITYSDK_DIAG_POP
