#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MLMHNNKAGDC_CTOR_OFFSET UNITYSDK_OFFSET(0xCA076A0)
#define MLMHNNKAGDC_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCA06A70)
#define MLMHNNKAGDC_KAGICIAJEEA_OFFSET UNITYSDK_OFFSET(0xCA06B10)
#define MLMHNNKAGDC_CLEAR_OFFSET UNITYSDK_OFFSET(0xCA06BA0)
#define MLMHNNKAGDC_HFODDGLNJGJ_OFFSET UNITYSDK_OFFSET(0xCA06C40)
#define MLMHNNKAGDC_ONIPLEMHAME_OFFSET UNITYSDK_OFFSET(0xCA06CA0)
#define MLMHNNKAGDC_LNDJJFIKDKH_OFFSET UNITYSDK_OFFSET(0xCA06D10)
#define MLMHNNKAGDC_LNKFDPNJMBC_OFFSET UNITYSDK_OFFSET(0xCA06D90)
#define MLMHNNKAGDC_DMKNFMMPEMA_OFFSET UNITYSDK_OFFSET(0xCA06DF0)
#define MLMHNNKAGDC_KPOBDDBABJG_OFFSET UNITYSDK_OFFSET(0xCA06E30)
#define MLMHNNKAGDC_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCA06E70)
#define MLMHNNKAGDC_DCADIANHPFD_OFFSET UNITYSDK_OFFSET(0xCA070F0)

namespace offsets {
struct MLMHNNKAGDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80109u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x10u;
    static constexpr ::std::size_t kField_HDMEPPFFIDK = 0x18u;
    static constexpr ::std::size_t kField_EHIFMPNLNON = 0x20u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x28u;
    static constexpr ::std::size_t kField_FOMHLLCANPB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA076A0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCA06A70u;
    static constexpr int kSlot_JLANKNHFKCN = 4;
    static constexpr ::std::uintptr_t kRva_KAGICIAJEEA = 0xCA06B10u;
    static constexpr int kSlot_KAGICIAJEEA = 5;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCA06BA0u;
    static constexpr int kSlot_Clear = 11;
    static constexpr ::std::uintptr_t kRva_HFODDGLNJGJ = 0xCA06C40u;
    static constexpr int kSlot_HFODDGLNJGJ = 6;
    static constexpr ::std::uintptr_t kRva_ONIPLEMHAME = 0xCA06CA0u;
    static constexpr int kSlot_ONIPLEMHAME = 7;
    static constexpr ::std::uintptr_t kRva_LNDJJFIKDKH = 0xCA06D10u;
    static constexpr int kSlot_LNDJJFIKDKH = 8;
    static constexpr ::std::uintptr_t kRva_LNKFDPNJMBC = 0xCA06D90u;
    static constexpr int kSlot_LNKFDPNJMBC = 9;
    static constexpr ::std::uintptr_t kRva_DMKNFMMPEMA = 0xCA06DF0u;
    static constexpr ::std::uintptr_t kRva_KPOBDDBABJG = 0xCA06E30u;
    static constexpr int kSlot_KPOBDDBABJG = 10;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCA06E70u;
    static constexpr ::std::uintptr_t kRva_DCADIANHPFD = 0xCA070F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLMHNNKAGDC_TypeDefinitionIndex = 80109u;
#pragma pack(push, 1)
class MLMHNNKAGDC : public ::Il2CppObject {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x10
    ::BBOFEHOPCEC* HDMEPPFFIDK; // 0x18
    ::RPG::GameCore::GameEntity* EHIFMPNLNON; // 0x20
    ::GLEPMONEPEM* KAKEIDJDNHJ; // 0x28
    ::System::String* FOMHLLCANPB; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA076A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLMHNNKAGDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLMHNNKAGDC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCA06A70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLMHNNKAGDC_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLMHNNKAGDC_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KAGICIAJEEA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KAGICIAJEEA { static constexpr ::std::uintptr_t rva = 0xCA06B10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KAGICIAJEEA"; using Fn = Fn_KAGICIAJEEA; };
    ::System::Boolean KAGICIAJEEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLMHNNKAGDC_KAGICIAJEEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLMHNNKAGDC_KAGICIAJEEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KAGICIAJEEA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCA06BA0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLMHNNKAGDC_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLMHNNKAGDC_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_HFODDGLNJGJ = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HFODDGLNJGJ { static constexpr ::std::uintptr_t rva = 0xCA06C40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HFODDGLNJGJ"; using Fn = Fn_HFODDGLNJGJ; };
    ::System::Void HFODDGLNJGJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLMHNNKAGDC_HFODDGLNJGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLMHNNKAGDC_HFODDGLNJGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HFODDGLNJGJ(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_ONIPLEMHAME = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ONIPLEMHAME { static constexpr ::std::uintptr_t rva = 0xCA06CA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ONIPLEMHAME"; using Fn = Fn_ONIPLEMHAME; };
    ::System::Void ONIPLEMHAME(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLMHNNKAGDC_ONIPLEMHAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLMHNNKAGDC_ONIPLEMHAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ONIPLEMHAME(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_LNDJJFIKDKH = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_LNDJJFIKDKH { static constexpr ::std::uintptr_t rva = 0xCA06D10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LNDJJFIKDKH"; using Fn = Fn_LNDJJFIKDKH; };
    ::System::Void LNDJJFIKDKH(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLMHNNKAGDC_LNDJJFIKDKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLMHNNKAGDC_LNDJJFIKDKH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LNDJJFIKDKH(::System::String* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_LNKFDPNJMBC = ::RPG::GameCore::AIVariable* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LNKFDPNJMBC { static constexpr ::std::uintptr_t rva = 0xCA06D90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LNKFDPNJMBC"; using Fn = Fn_LNKFDPNJMBC; };
    ::RPG::GameCore::AIVariable* LNKFDPNJMBC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLMHNNKAGDC_LNKFDPNJMBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AIVariable* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLMHNNKAGDC_LNKFDPNJMBC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::AIVariable* CallVirtual_LNKFDPNJMBC(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AIVariable*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_DMKNFMMPEMA = ::BBOFEHOPCEC* (*)(void*, const ::MethodInfo*);
    struct Hook_DMKNFMMPEMA { static constexpr ::std::uintptr_t rva = 0xCA06DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMKNFMMPEMA"; using Fn = Fn_DMKNFMMPEMA; };
    ::BBOFEHOPCEC* DMKNFMMPEMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLMHNNKAGDC_DMKNFMMPEMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BBOFEHOPCEC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLMHNNKAGDC_DMKNFMMPEMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPOBDDBABJG = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KPOBDDBABJG { static constexpr ::std::uintptr_t rva = 0xCA06E30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KPOBDDBABJG"; using Fn = Fn_KPOBDDBABJG; };
    ::System::String* KPOBDDBABJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLMHNNKAGDC_KPOBDDBABJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLMHNNKAGDC_KPOBDDBABJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_KPOBDDBABJG() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::GLEPMONEPEM*, ::System::String*, ::Il2CppArray<::RPG::GameCore::AIVariable*>*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCA06E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::GLEPMONEPEM* a2, ::System::String* a3, ::Il2CppArray<::RPG::GameCore::AIVariable*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLMHNNKAGDC_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::GLEPMONEPEM*, ::System::String*, ::Il2CppArray<::RPG::GameCore::AIVariable*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLMHNNKAGDC_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DCADIANHPFD = ::System::Void (*)(::RPG::GameCore::TaskContext*, ::System::String*, const ::MethodInfo*);
    struct Hook_DCADIANHPFD { static constexpr ::std::uintptr_t rva = 0xCA070F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCADIANHPFD"; using Fn = Fn_DCADIANHPFD; };
    static ::System::Void DCADIANHPFD(::RPG::GameCore::TaskContext* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLMHNNKAGDC_DCADIANHPFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::TaskContext*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLMHNNKAGDC_DCADIANHPFD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLMHNNKAGDC) == 0x38, "MLMHNNKAGDC size mismatch");
static_assert(offsetof(MLMHNNKAGDC, DDDNLILNMKA) == 0x10, "MLMHNNKAGDC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(MLMHNNKAGDC, HDMEPPFFIDK) == 0x18, "MLMHNNKAGDC.HDMEPPFFIDK offset mismatch");
static_assert(offsetof(MLMHNNKAGDC, EHIFMPNLNON) == 0x20, "MLMHNNKAGDC.EHIFMPNLNON offset mismatch");
static_assert(offsetof(MLMHNNKAGDC, KAKEIDJDNHJ) == 0x28, "MLMHNNKAGDC.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(MLMHNNKAGDC, FOMHLLCANPB) == 0x30, "MLMHNNKAGDC.FOMHLLCANPB offset mismatch");
UNITYSDK_DIAG_POP
