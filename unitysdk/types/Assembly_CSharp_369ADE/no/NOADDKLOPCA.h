#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NOADDKLOPCA_CTOR_OFFSET UNITYSDK_OFFSET(0xCD87460)
#define NOADDKLOPCA_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCD876E0)
#define NOADDKLOPCA_TICK_OFFSET UNITYSDK_OFFSET(0xCD878B0)
#define NOADDKLOPCA_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xCD87920)

namespace offsets {
struct NOADDKLOPCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81964u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFOFIODMFGB = 0x10u;
    static constexpr ::std::size_t kField_IMGOJOKFAMK = 0x18u;
    static constexpr ::std::size_t kField_OJFECHILFHG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD87460u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xCD876E0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCD878B0u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xCD87920u;
    static constexpr int kSlot_ACMKLFOMPFC = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOADDKLOPCA_TypeDefinitionIndex = 81964u;
#pragma pack(push, 1)
class NOADDKLOPCA : public ::Il2CppObject {
public:
    ::AFNDGNFOAKC* HFOFIODMFGB; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::ChimeraDuelBuffType, ::System::String*>* IMGOJOKFAMK; // 0x18
    ::Il2CppList<::HBLDGJCDJPF*>* OJFECHILFHG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD87460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KAKADGHNMFK* a1, ::KAKADGHNMFK* a2, ::KAKADGHNMFK* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOADDKLOPCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOADDKLOPCA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xCD876E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::ICCLDNDNHPD* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOADDKLOPCA_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOADDKLOPCA_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::ICCLDNDNHPD* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCD878B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOADDKLOPCA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOADDKLOPCA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ACMKLFOMPFC = ::AFNDGNFOAKC* (*)(void*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xCD87920u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::AFNDGNFOAKC* ACMKLFOMPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOADDKLOPCA_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AFNDGNFOAKC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOADDKLOPCA_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AFNDGNFOAKC* CallVirtual_ACMKLFOMPFC() {
        return ::unitysdk::invoke_virtual<::AFNDGNFOAKC*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOADDKLOPCA) == 0x28, "NOADDKLOPCA size mismatch");
static_assert(offsetof(NOADDKLOPCA, HFOFIODMFGB) == 0x10, "NOADDKLOPCA.HFOFIODMFGB offset mismatch");
static_assert(offsetof(NOADDKLOPCA, IMGOJOKFAMK) == 0x18, "NOADDKLOPCA.IMGOJOKFAMK offset mismatch");
static_assert(offsetof(NOADDKLOPCA, OJFECHILFHG) == 0x20, "NOADDKLOPCA.OJFECHILFHG offset mismatch");
UNITYSDK_DIAG_POP
