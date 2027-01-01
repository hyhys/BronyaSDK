#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBPNHCICJGF.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/ho/HOIMPNMCBEI.h"

#define HFEGEKEBCGF_CTOR_OFFSET UNITYSDK_OFFSET(0x1772F670)
#define HFEGEKEBCGF_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x1772F680)
#define HFEGEKEBCGF_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0x1772FBF0)
#define HFEGEKEBCGF_TICK_OFFSET UNITYSDK_OFFSET(0x1772FD00)
#define HFEGEKEBCGF_INOMGFMHLDO_OFFSET UNITYSDK_OFFSET(0x1772FD70)
#define HFEGEKEBCGF_LOMKGEBMIGP_OFFSET UNITYSDK_OFFSET(0x1772FA10)
#define HFEGEKEBCGF_IMFHDIACKEG_OFFSET UNITYSDK_OFFSET(0x1772FFA0)
#define HFEGEKEBCGF_IIAGCPNHHPH_OFFSET UNITYSDK_OFFSET(0x1772FDE0)
#define HFEGEKEBCGF_COPMFNMEIGL_OFFSET UNITYSDK_OFFSET(0x17730130)

namespace offsets {
struct HFEGEKEBCGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58623u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHLOFFEMIJJ = 0x28u;
    static constexpr ::std::size_t kField_FIGLLIBLCCG = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1772F670u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0x1772F680u;
    static constexpr int kSlot_KIGBILLGNOH = 7;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0x1772FBF0u;
    static constexpr int kSlot_CHAHBFGGIDL = 9;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1772FD00u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_INOMGFMHLDO = 0x1772FD70u;
    static constexpr int kSlot_INOMGFMHLDO = 10;
    static constexpr ::std::uintptr_t kRva_LOMKGEBMIGP = 0x1772FA10u;
    static constexpr ::std::uintptr_t kRva_IMFHDIACKEG = 0x1772FFA0u;
    static constexpr ::std::uintptr_t kRva_IIAGCPNHHPH = 0x1772FDE0u;
    static constexpr ::std::uintptr_t kRva_COPMFNMEIGL = 0x17730130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFEGEKEBCGF_TypeDefinitionIndex = 58623u;
#pragma pack(push, 1)
class HFEGEKEBCGF : public ::HBPNHCICJGF {
public:
    ::System::Boolean CHLOFFEMIJJ; // 0x28
    ::System::Boolean FIGLLIBLCCG; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, ::EBBJGCKIBAA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1772F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnBasedGameMode* a1, ::EBBJGCKIBAA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFEGEKEBCGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, ::EBBJGCKIBAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFEGEKEBCGF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0x1772F680u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFEGEKEBCGF_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFEGEKEBCGF_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0x1772FBF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFEGEKEBCGF_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFEGEKEBCGF_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1772FD00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFEGEKEBCGF_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFEGEKEBCGF_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_INOMGFMHLDO = ::HOIMPNMCBEI (*)(void*, const ::MethodInfo*);
    struct Hook_INOMGFMHLDO { static constexpr ::std::uintptr_t rva = 0x1772FD70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "INOMGFMHLDO"; using Fn = Fn_INOMGFMHLDO; };
    ::HOIMPNMCBEI INOMGFMHLDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFEGEKEBCGF_INOMGFMHLDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HOIMPNMCBEI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFEGEKEBCGF_INOMGFMHLDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HOIMPNMCBEI CallVirtual_INOMGFMHLDO() {
        return ::unitysdk::invoke_virtual<::HOIMPNMCBEI>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LOMKGEBMIGP = ::HOIMPNMCBEI (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LOMKGEBMIGP { static constexpr ::std::uintptr_t rva = 0x1772FA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOMKGEBMIGP"; using Fn = Fn_LOMKGEBMIGP; };
    ::HOIMPNMCBEI LOMKGEBMIGP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFEGEKEBCGF_LOMKGEBMIGP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HOIMPNMCBEI (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFEGEKEBCGF_LOMKGEBMIGP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMFHDIACKEG = ::System::Boolean (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_IMFHDIACKEG { static constexpr ::std::uintptr_t rva = 0x1772FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMFHDIACKEG"; using Fn = Fn_IMFHDIACKEG; };
    ::System::Boolean IMFHDIACKEG(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFEGEKEBCGF_IMFHDIACKEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFEGEKEBCGF_IMFHDIACKEG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIAGCPNHHPH = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IIAGCPNHHPH { static constexpr ::std::uintptr_t rva = 0x1772FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIAGCPNHHPH"; using Fn = Fn_IIAGCPNHHPH; };
    ::System::Boolean IIAGCPNHHPH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFEGEKEBCGF_IIAGCPNHHPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFEGEKEBCGF_IIAGCPNHHPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COPMFNMEIGL = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_COPMFNMEIGL { static constexpr ::std::uintptr_t rva = 0x17730130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COPMFNMEIGL"; using Fn = Fn_COPMFNMEIGL; };
    ::System::Void COPMFNMEIGL(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFEGEKEBCGF_COPMFNMEIGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFEGEKEBCGF_COPMFNMEIGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFEGEKEBCGF) == 0x30, "HFEGEKEBCGF size mismatch");
static_assert(offsetof(HFEGEKEBCGF, CHLOFFEMIJJ) == 0x28, "HFEGEKEBCGF.CHLOFFEMIJJ offset mismatch");
static_assert(offsetof(HFEGEKEBCGF, FIGLLIBLCCG) == 0x29, "HFEGEKEBCGF.FIGLLIBLCCG offset mismatch");
UNITYSDK_DIAG_POP
