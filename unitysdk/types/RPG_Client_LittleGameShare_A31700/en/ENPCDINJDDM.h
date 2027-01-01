#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENPCDINJDDM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5CB610)
#define ENPCDINJDDM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E5CAEA0)
#define ENPCDINJDDM_KAGICIAJEEA_OFFSET UNITYSDK_OFFSET(0x1E5CAF40)
#define ENPCDINJDDM_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1E5CAFD0)
#define ENPCDINJDDM_HFODDGLNJGJ_OFFSET UNITYSDK_OFFSET(0x1E5CB060)
#define ENPCDINJDDM_CFLIMPAIIGJ_OFFSET UNITYSDK_OFFSET(0x1E59FCD0)
#define ENPCDINJDDM_ONIPLEMHAME_OFFSET UNITYSDK_OFFSET(0x1E5CB0C0)
#define ENPCDINJDDM_LNDJJFIKDKH_OFFSET UNITYSDK_OFFSET(0x1E5CB130)
#define ENPCDINJDDM_LNKFDPNJMBC_OFFSET UNITYSDK_OFFSET(0x1E5CB1B0)
#define ENPCDINJDDM_DMKNFMMPEMA_OFFSET UNITYSDK_OFFSET(0x1E5CB210)
#define ENPCDINJDDM_KPOBDDBABJG_OFFSET UNITYSDK_OFFSET(0x1E5CB250)
#define ENPCDINJDDM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1E5CB290)
#define ENPCDINJDDM_KPJGDHLENIP_OFFSET_2 UNITYSDK_OFFSET(0x1E5CB400)
#define ENPCDINJDDM_DCADIANHPFD_OFFSET UNITYSDK_OFFSET(0x1E5CB550)

namespace offsets {
struct ENPCDINJDDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38786u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FOMHLLCANPB = 0x10u;
    static constexpr ::std::size_t kField_HDMEPPFFIDK = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5CB610u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1E5CAEA0u;
    static constexpr int kSlot_JLANKNHFKCN = 4;
    static constexpr ::std::uintptr_t kRva_KAGICIAJEEA = 0x1E5CAF40u;
    static constexpr int kSlot_KAGICIAJEEA = 5;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x1E5CAFD0u;
    static constexpr int kSlot_PJPFIHFAHGO = 12;
    static constexpr ::std::uintptr_t kRva_HFODDGLNJGJ = 0x1E5CB060u;
    static constexpr int kSlot_HFODDGLNJGJ = 6;
    static constexpr ::std::uintptr_t kRva_CFLIMPAIIGJ = 0x1E59FCD0u;
    static constexpr int kSlot_CFLIMPAIIGJ = 7;
    static constexpr ::std::uintptr_t kRva_ONIPLEMHAME = 0x1E5CB0C0u;
    static constexpr int kSlot_ONIPLEMHAME = 8;
    static constexpr ::std::uintptr_t kRva_LNDJJFIKDKH = 0x1E5CB130u;
    static constexpr int kSlot_LNDJJFIKDKH = 9;
    static constexpr ::std::uintptr_t kRva_LNKFDPNJMBC = 0x1E5CB1B0u;
    static constexpr int kSlot_LNKFDPNJMBC = 10;
    static constexpr ::std::uintptr_t kRva_DMKNFMMPEMA = 0x1E5CB210u;
    static constexpr ::std::uintptr_t kRva_KPOBDDBABJG = 0x1E5CB250u;
    static constexpr int kSlot_KPOBDDBABJG = 11;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1E5CB290u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP_2 = 0x1E5CB400u;
    static constexpr ::std::uintptr_t kRva_DCADIANHPFD = 0x1E5CB550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENPCDINJDDM_TypeDefinitionIndex = 38786u;
#pragma pack(push, 1)
class ENPCDINJDDM : public ::Il2CppObject {
public:
    ::System::String* FOMHLLCANPB; // 0x10
    ::GCEBGLLMGPE* HDMEPPFFIDK; // 0x18
    ::PAPOPANPGIJ* DDDNLILNMKA; // 0x20
    ::Entitas::IEntity* KAKEIDJDNHJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5CB610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPCDINJDDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPCDINJDDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1E5CAEA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPCDINJDDM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPCDINJDDM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KAGICIAJEEA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KAGICIAJEEA { static constexpr ::std::uintptr_t rva = 0x1E5CAF40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KAGICIAJEEA"; using Fn = Fn_KAGICIAJEEA; };
    ::System::Boolean KAGICIAJEEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPCDINJDDM_KAGICIAJEEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPCDINJDDM_KAGICIAJEEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KAGICIAJEEA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x1E5CAFD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPCDINJDDM_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPCDINJDDM_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_HFODDGLNJGJ = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HFODDGLNJGJ { static constexpr ::std::uintptr_t rva = 0x1E5CB060u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HFODDGLNJGJ"; using Fn = Fn_HFODDGLNJGJ; };
    ::System::Void HFODDGLNJGJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPCDINJDDM_HFODDGLNJGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPCDINJDDM_HFODDGLNJGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HFODDGLNJGJ(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CFLIMPAIIGJ = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CFLIMPAIIGJ { static constexpr ::std::uintptr_t rva = 0x1E59FCD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CFLIMPAIIGJ"; using Fn = Fn_CFLIMPAIIGJ; };
    ::System::Void CFLIMPAIIGJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPCDINJDDM_CFLIMPAIIGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPCDINJDDM_CFLIMPAIIGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CFLIMPAIIGJ(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_ONIPLEMHAME = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ONIPLEMHAME { static constexpr ::std::uintptr_t rva = 0x1E5CB0C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ONIPLEMHAME"; using Fn = Fn_ONIPLEMHAME; };
    ::System::Void ONIPLEMHAME(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPCDINJDDM_ONIPLEMHAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPCDINJDDM_ONIPLEMHAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ONIPLEMHAME(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_LNDJJFIKDKH = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_LNDJJFIKDKH { static constexpr ::std::uintptr_t rva = 0x1E5CB130u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LNDJJFIKDKH"; using Fn = Fn_LNDJJFIKDKH; };
    ::System::Void LNDJJFIKDKH(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPCDINJDDM_LNDJJFIKDKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPCDINJDDM_LNDJJFIKDKH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LNDJJFIKDKH(::System::String* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_LNKFDPNJMBC = ::RPG::GameCore::AIVariable* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LNKFDPNJMBC { static constexpr ::std::uintptr_t rva = 0x1E5CB1B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LNKFDPNJMBC"; using Fn = Fn_LNKFDPNJMBC; };
    ::RPG::GameCore::AIVariable* LNKFDPNJMBC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPCDINJDDM_LNKFDPNJMBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AIVariable* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPCDINJDDM_LNKFDPNJMBC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::AIVariable* CallVirtual_LNKFDPNJMBC(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AIVariable*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_DMKNFMMPEMA = ::GCEBGLLMGPE* (*)(void*, const ::MethodInfo*);
    struct Hook_DMKNFMMPEMA { static constexpr ::std::uintptr_t rva = 0x1E5CB210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMKNFMMPEMA"; using Fn = Fn_DMKNFMMPEMA; };
    ::GCEBGLLMGPE* DMKNFMMPEMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPCDINJDDM_DMKNFMMPEMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GCEBGLLMGPE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPCDINJDDM_DMKNFMMPEMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPOBDDBABJG = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KPOBDDBABJG { static constexpr ::std::uintptr_t rva = 0x1E5CB250u; static constexpr int slot = 11; static constexpr ::std::string_view name = "KPOBDDBABJG"; using Fn = Fn_KPOBDDBABJG; };
    ::System::String* KPOBDDBABJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPCDINJDDM_KPOBDDBABJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPCDINJDDM_KPOBDDBABJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_KPOBDDBABJG() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::LIAIOEBDNEE*, ::Entitas::IEntity*, ::System::String*, ::Il2CppArray<::RPG::GameCore::AIVariable*>*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1E5CB290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::LIAIOEBDNEE* a1, ::Entitas::IEntity* a2, ::System::String* a3, ::Il2CppArray<::RPG::GameCore::AIVariable*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPCDINJDDM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LIAIOEBDNEE*, ::Entitas::IEntity*, ::System::String*, ::Il2CppArray<::RPG::GameCore::AIVariable*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPCDINJDDM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KPJGDHLENIP_2 = ::System::Void (*)(void*, ::LIAIOEBDNEE*, ::Entitas::IEntity*, ::System::String*, ::RPG::GameCore::AIConfig*, ::Il2CppArray<::RPG::GameCore::AIVariable*>*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP_2 { static constexpr ::std::uintptr_t rva = 0x1E5CB400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP_2; };
    ::System::Void KPJGDHLENIP_2(::LIAIOEBDNEE* a1, ::Entitas::IEntity* a2, ::System::String* a3, ::RPG::GameCore::AIConfig* a4, ::Il2CppArray<::RPG::GameCore::AIVariable*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPCDINJDDM_KPJGDHLENIP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LIAIOEBDNEE*, ::Entitas::IEntity*, ::System::String*, ::RPG::GameCore::AIConfig*, ::Il2CppArray<::RPG::GameCore::AIVariable*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPCDINJDDM_KPJGDHLENIP_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DCADIANHPFD = ::System::Void (*)(::PAPOPANPGIJ*, ::System::String*, const ::MethodInfo*);
    struct Hook_DCADIANHPFD { static constexpr ::std::uintptr_t rva = 0x1E5CB550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCADIANHPFD"; using Fn = Fn_DCADIANHPFD; };
    static ::System::Void DCADIANHPFD(::PAPOPANPGIJ* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPCDINJDDM_DCADIANHPFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::PAPOPANPGIJ*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPCDINJDDM_DCADIANHPFD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENPCDINJDDM) == 0x30, "ENPCDINJDDM size mismatch");
static_assert(offsetof(ENPCDINJDDM, FOMHLLCANPB) == 0x10, "ENPCDINJDDM.FOMHLLCANPB offset mismatch");
static_assert(offsetof(ENPCDINJDDM, HDMEPPFFIDK) == 0x18, "ENPCDINJDDM.HDMEPPFFIDK offset mismatch");
static_assert(offsetof(ENPCDINJDDM, DDDNLILNMKA) == 0x20, "ENPCDINJDDM.DDDNLILNMKA offset mismatch");
static_assert(offsetof(ENPCDINJDDM, KAKEIDJDNHJ) == 0x28, "ENPCDINJDDM.KAKEIDJDNHJ offset mismatch");
UNITYSDK_DIAG_POP
