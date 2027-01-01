#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/na/NABHGBNKEAP.h"

#define EEADJIANBIH_CTOR_OFFSET UNITYSDK_OFFSET(0x15D36E20)
#define EEADJIANBIH_FDOGCHFNLEE_OFFSET UNITYSDK_OFFSET(0x15D35FC0)
#define EEADJIANBIH_EBFKFOJNNGC_OFFSET UNITYSDK_OFFSET(0x15D36030)
#define EEADJIANBIH_COIHBMMDEGB_OFFSET UNITYSDK_OFFSET(0x15D363A0)
#define EEADJIANBIH_NKGGFMBPJIK_OFFSET UNITYSDK_OFFSET(0x15D36710)
#define EEADJIANBIH_FDOBJFJCJBB_OFFSET UNITYSDK_OFFSET(0x15D36A20)
#define EEADJIANBIH_GEDNLJOCONC_OFFSET UNITYSDK_OFFSET(0x15D36D20)

namespace offsets {
struct EEADJIANBIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81877u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D36E20u;
    static constexpr ::std::uintptr_t kRva_FDOGCHFNLEE = 0x15D35FC0u;
    static constexpr int kSlot_FDOGCHFNLEE = 5;
    static constexpr ::std::uintptr_t kRva_EBFKFOJNNGC = 0x15D36030u;
    static constexpr ::std::uintptr_t kRva_COIHBMMDEGB = 0x15D363A0u;
    static constexpr ::std::uintptr_t kRva_NKGGFMBPJIK = 0x15D36710u;
    static constexpr ::std::uintptr_t kRva_FDOBJFJCJBB = 0x15D36A20u;
    static constexpr ::std::uintptr_t kRva_GEDNLJOCONC = 0x15D36D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEADJIANBIH_TypeDefinitionIndex = 81877u;
#pragma pack(push, 1)
class EEADJIANBIH : public ::NABHGBNKEAP {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D36E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEADJIANBIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEADJIANBIH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FDOGCHFNLEE = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_FDOGCHFNLEE { static constexpr ::std::uintptr_t rva = 0x15D35FC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FDOGCHFNLEE"; using Fn = Fn_FDOGCHFNLEE; };
    ::System::String* FDOGCHFNLEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEADJIANBIH_FDOGCHFNLEE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEADJIANBIH_FDOGCHFNLEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_FDOGCHFNLEE() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EBFKFOJNNGC = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::LEHAHJKOHKP__HpChangeReason, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_EBFKFOJNNGC { static constexpr ::std::uintptr_t rva = 0x15D36030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBFKFOJNNGC"; using Fn = Fn_EBFKFOJNNGC; };
    ::System::Void EBFKFOJNNGC(::KAKADGHNMFK* a1, ::LEHAHJKOHKP__HpChangeReason a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEADJIANBIH_EBFKFOJNNGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::LEHAHJKOHKP__HpChangeReason, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEADJIANBIH_EBFKFOJNNGC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_COIHBMMDEGB = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::LEHAHJKOHKP__AttackChangeReason, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_COIHBMMDEGB { static constexpr ::std::uintptr_t rva = 0x15D363A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COIHBMMDEGB"; using Fn = Fn_COIHBMMDEGB; };
    ::System::Void COIHBMMDEGB(::KAKADGHNMFK* a1, ::LEHAHJKOHKP__AttackChangeReason a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEADJIANBIH_COIHBMMDEGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::LEHAHJKOHKP__AttackChangeReason, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEADJIANBIH_COIHBMMDEGB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_NKGGFMBPJIK = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::LEHAHJKOHKP__ProbabilityChangeReason, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_NKGGFMBPJIK { static constexpr ::std::uintptr_t rva = 0x15D36710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKGGFMBPJIK"; using Fn = Fn_NKGGFMBPJIK; };
    ::System::Void NKGGFMBPJIK(::KAKADGHNMFK* a1, ::LEHAHJKOHKP__ProbabilityChangeReason a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEADJIANBIH_NKGGFMBPJIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::LEHAHJKOHKP__ProbabilityChangeReason, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEADJIANBIH_NKGGFMBPJIK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FDOBJFJCJBB = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::LEHAHJKOHKP__ProbabilityChangeReason, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_FDOBJFJCJBB { static constexpr ::std::uintptr_t rva = 0x15D36A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDOBJFJCJBB"; using Fn = Fn_FDOBJFJCJBB; };
    ::System::Void FDOBJFJCJBB(::KAKADGHNMFK* a1, ::LEHAHJKOHKP__ProbabilityChangeReason a2, ::System::Int32 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEADJIANBIH_FDOBJFJCJBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::LEHAHJKOHKP__ProbabilityChangeReason, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEADJIANBIH_FDOBJFJCJBB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GEDNLJOCONC = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelStatusType, const ::MethodInfo*);
    struct Hook_GEDNLJOCONC { static constexpr ::std::uintptr_t rva = 0x15D36D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEDNLJOCONC"; using Fn = Fn_GEDNLJOCONC; };
    ::System::Void GEDNLJOCONC(::KAKADGHNMFK* a1, ::RPG::GameCore::ChimeraDuelStatusType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEADJIANBIH_GEDNLJOCONC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelStatusType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEADJIANBIH_GEDNLJOCONC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEADJIANBIH) == 0x20, "EEADJIANBIH size mismatch");
UNITYSDK_DIAG_POP
