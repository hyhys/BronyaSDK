#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMMNJAMJJCN.h"

#define GHJEEHMEOFJ_CTOR_OFFSET UNITYSDK_OFFSET(0x174B42D0)
#define GHJEEHMEOFJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x174B42E0)
#define GHJEEHMEOFJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x174B45F0)
#define GHJEEHMEOFJ_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0x174B46C0)
#define GHJEEHMEOFJ_NNONCPKKJKM_OFFSET UNITYSDK_OFFSET(0x174B4450)

namespace offsets {
struct GHJEEHMEOFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54761u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_KLCPHJLNEGA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174B42D0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x174B42E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x174B45F0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_LKIFDCACLOK = 0x174B46C0u;
    static constexpr int kSlot_LKIFDCACLOK = 11;
    static constexpr ::std::uintptr_t kRva_NNONCPKKJKM = 0x174B4450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHJEEHMEOFJ_TypeDefinitionIndex = 54761u;
#pragma pack(push, 1)
class GHJEEHMEOFJ : public ::CMMNJAMJJCN {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::IMOCJIBHCGD* OFKGLJOAMLD; // 0x30
    ::System::Single KLCPHJLNEGA; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::IMOCJIBHCGD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174B42D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::IMOCJIBHCGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHJEEHMEOFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::IMOCJIBHCGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHJEEHMEOFJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x174B42E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHJEEHMEOFJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHJEEHMEOFJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x174B45F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHJEEHMEOFJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHJEEHMEOFJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LKIFDCACLOK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LKIFDCACLOK { static constexpr ::std::uintptr_t rva = 0x174B46C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "LKIFDCACLOK"; using Fn = Fn_LKIFDCACLOK; };
    ::System::Void LKIFDCACLOK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHJEEHMEOFJ_LKIFDCACLOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHJEEHMEOFJ_LKIFDCACLOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LKIFDCACLOK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_NNONCPKKJKM = ::System::Boolean (*)(void*, ::System::Single*, const ::MethodInfo*);
    struct Hook_NNONCPKKJKM { static constexpr ::std::uintptr_t rva = 0x174B4450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNONCPKKJKM"; using Fn = Fn_NNONCPKKJKM; };
    ::System::Boolean NNONCPKKJKM(::System::Single* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHJEEHMEOFJ_NNONCPKKJKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHJEEHMEOFJ_NNONCPKKJKM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHJEEHMEOFJ) == 0x40, "GHJEEHMEOFJ size mismatch");
static_assert(offsetof(GHJEEHMEOFJ, DDDNLILNMKA) == 0x28, "GHJEEHMEOFJ.DDDNLILNMKA offset mismatch");
static_assert(offsetof(GHJEEHMEOFJ, OFKGLJOAMLD) == 0x30, "GHJEEHMEOFJ.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(GHJEEHMEOFJ, KLCPHJLNEGA) == 0x38, "GHJEEHMEOFJ.KLCPHJLNEGA offset mismatch");
UNITYSDK_DIAG_POP
