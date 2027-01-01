#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jh/JHFCIOJIONP.h"

#define DEJDBBDDNEH_CTOR_OFFSET UNITYSDK_OFFSET(0xFBA1170)
#define DEJDBBDDNEH_OIDNEGMICEK_OFFSET UNITYSDK_OFFSET(0xFBA0720)
#define DEJDBBDDNEH_OCNHICIMMKN_OFFSET UNITYSDK_OFFSET(0xFBA0740)
#define DEJDBBDDNEH_DOGONNEEEOI_OFFSET UNITYSDK_OFFSET(0xFBA07A0)
#define DEJDBBDDNEH_JBENBABCOGB_OFFSET UNITYSDK_OFFSET(0xFBA0820)
#define DEJDBBDDNEH_TOSTRING_OFFSET UNITYSDK_OFFSET(0xFBA08B0)
#define DEJDBBDDNEH_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0xFBA0A40)
#define DEJDBBDDNEH_HDNHBCHJMLN_OFFSET UNITYSDK_OFFSET(0xFBA0B40)
#define DEJDBBDDNEH_GFGAHNGLIJK_OFFSET UNITYSDK_OFFSET(0xFBA0F50)
#define DEJDBBDDNEH_PIEONCFHBFI_OFFSET UNITYSDK_OFFSET(0xFBA0FA0)

namespace offsets {
struct DEJDBBDDNEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60182u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GAAMOPAIMPE = 0x20u;
    static constexpr ::std::size_t kField_LEAEOJCKEBK = 0x21u;
    static constexpr ::std::size_t kField_DPFBKBKFIBM = 0x22u;
    static constexpr ::std::size_t kField_HCDLBIABKNE = 0x23u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBA1170u;
    static constexpr ::std::uintptr_t kRva_OIDNEGMICEK = 0xFBA0720u;
    static constexpr ::std::uintptr_t kRva_OCNHICIMMKN = 0xFBA0740u;
    static constexpr ::std::uintptr_t kRva_DOGONNEEEOI = 0xFBA07A0u;
    static constexpr int kSlot_DOGONNEEEOI = 5;
    static constexpr ::std::uintptr_t kRva_JBENBABCOGB = 0xFBA0820u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xFBA08B0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI = 0xFBA0A40u;
    static constexpr int kSlot_DLAILGNMFGI = 7;
    static constexpr ::std::uintptr_t kRva_HDNHBCHJMLN = 0xFBA0B40u;
    static constexpr int kSlot_HDNHBCHJMLN = 8;
    static constexpr ::std::uintptr_t kRva_GFGAHNGLIJK = 0xFBA0F50u;
    static constexpr ::std::uintptr_t kRva_PIEONCFHBFI = 0xFBA0FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEJDBBDDNEH_TypeDefinitionIndex = 60182u;
#pragma pack(push, 1)
class DEJDBBDDNEH : public ::JHFCIOJIONP {
public:
    ::System::Boolean GAAMOPAIMPE; // 0x20
    ::System::Boolean LEAEOJCKEBK; // 0x21
    ::System::Boolean DPFBKBKFIBM; // 0x22
    ::System::Boolean HCDLBIABKNE; // 0x23
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBA1170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJDBBDDNEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJDBBDDNEH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OIDNEGMICEK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OIDNEGMICEK { static constexpr ::std::uintptr_t rva = 0xFBA0720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIDNEGMICEK"; using Fn = Fn_OIDNEGMICEK; };
    ::System::Boolean OIDNEGMICEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJDBBDDNEH_OIDNEGMICEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJDBBDDNEH_OIDNEGMICEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OCNHICIMMKN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OCNHICIMMKN { static constexpr ::std::uintptr_t rva = 0xFBA0740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCNHICIMMKN"; using Fn = Fn_OCNHICIMMKN; };
    ::System::Boolean OCNHICIMMKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJDBBDDNEH_OCNHICIMMKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJDBBDDNEH_OCNHICIMMKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DOGONNEEEOI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DOGONNEEEOI { static constexpr ::std::uintptr_t rva = 0xFBA07A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DOGONNEEEOI"; using Fn = Fn_DOGONNEEEOI; };
    ::System::Boolean DOGONNEEEOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJDBBDDNEH_DOGONNEEEOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJDBBDDNEH_DOGONNEEEOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DOGONNEEEOI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JBENBABCOGB = ::RPG::GameCore::DeferDeleteStatus (*)(void*, const ::MethodInfo*);
    struct Hook_JBENBABCOGB { static constexpr ::std::uintptr_t rva = 0xFBA0820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBENBABCOGB"; using Fn = Fn_JBENBABCOGB; };
    ::RPG::GameCore::DeferDeleteStatus JBENBABCOGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJDBBDDNEH_JBENBABCOGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DeferDeleteStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJDBBDDNEH_JBENBABCOGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xFBA08B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJDBBDDNEH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJDBBDDNEH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_DLAILGNMFGI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI { static constexpr ::std::uintptr_t rva = 0xFBA0A40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI; };
    ::System::Void DLAILGNMFGI(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJDBBDDNEH_DLAILGNMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJDBBDDNEH_DLAILGNMFGI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DLAILGNMFGI(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_HDNHBCHJMLN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HDNHBCHJMLN { static constexpr ::std::uintptr_t rva = 0xFBA0B40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HDNHBCHJMLN"; using Fn = Fn_HDNHBCHJMLN; };
    ::System::Void HDNHBCHJMLN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJDBBDDNEH_HDNHBCHJMLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJDBBDDNEH_HDNHBCHJMLN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HDNHBCHJMLN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GFGAHNGLIJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFGAHNGLIJK { static constexpr ::std::uintptr_t rva = 0xFBA0F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFGAHNGLIJK"; using Fn = Fn_GFGAHNGLIJK; };
    ::System::Void GFGAHNGLIJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJDBBDDNEH_GFGAHNGLIJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJDBBDDNEH_GFGAHNGLIJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PIEONCFHBFI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PIEONCFHBFI { static constexpr ::std::uintptr_t rva = 0xFBA0FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIEONCFHBFI"; using Fn = Fn_PIEONCFHBFI; };
    ::System::Boolean PIEONCFHBFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJDBBDDNEH_PIEONCFHBFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJDBBDDNEH_PIEONCFHBFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEJDBBDDNEH) == 0x28, "DEJDBBDDNEH size mismatch");
static_assert(offsetof(DEJDBBDDNEH, GAAMOPAIMPE) == 0x20, "DEJDBBDDNEH.GAAMOPAIMPE offset mismatch");
static_assert(offsetof(DEJDBBDDNEH, LEAEOJCKEBK) == 0x21, "DEJDBBDDNEH.LEAEOJCKEBK offset mismatch");
static_assert(offsetof(DEJDBBDDNEH, DPFBKBKFIBM) == 0x22, "DEJDBBDDNEH.DPFBKBKFIBM offset mismatch");
static_assert(offsetof(DEJDBBDDNEH, HCDLBIABKNE) == 0x23, "DEJDBBDDNEH.HCDLBIABKNE offset mismatch");
UNITYSDK_DIAG_POP
