#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMMNJAMJJCN.h"

#define CEHFBILJAEA_CTOR_OFFSET UNITYSDK_OFFSET(0xDD47400)
#define CEHFBILJAEA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xDD47410)
#define CEHFBILJAEA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xDD47740)
#define CEHFBILJAEA_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0xDD47790)
#define CEHFBILJAEA_DCJOBBMDGFB_OFFSET UNITYSDK_OFFSET(0xDD474A0)

namespace offsets {
struct CEHFBILJAEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60961u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD47400u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xDD47410u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xDD47740u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_LKIFDCACLOK = 0xDD47790u;
    static constexpr int kSlot_LKIFDCACLOK = 11;
    static constexpr ::std::uintptr_t kRva_DCJOBBMDGFB = 0xDD474A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEHFBILJAEA_TypeDefinitionIndex = 60961u;
#pragma pack(push, 1)
class CEHFBILJAEA : public ::CMMNJAMJJCN {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::RPG::GameCore::SetNavigationTarget* OFKGLJOAMLD; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetNavigationTarget*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD47400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetNavigationTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHFBILJAEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetNavigationTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHFBILJAEA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xDD47410u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHFBILJAEA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHFBILJAEA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xDD47740u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHFBILJAEA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHFBILJAEA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LKIFDCACLOK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LKIFDCACLOK { static constexpr ::std::uintptr_t rva = 0xDD47790u; static constexpr int slot = 11; static constexpr ::std::string_view name = "LKIFDCACLOK"; using Fn = Fn_LKIFDCACLOK; };
    ::System::Void LKIFDCACLOK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHFBILJAEA_LKIFDCACLOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHFBILJAEA_LKIFDCACLOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LKIFDCACLOK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_DCJOBBMDGFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCJOBBMDGFB { static constexpr ::std::uintptr_t rva = 0xDD474A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCJOBBMDGFB"; using Fn = Fn_DCJOBBMDGFB; };
    ::System::Void DCJOBBMDGFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHFBILJAEA_DCJOBBMDGFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHFBILJAEA_DCJOBBMDGFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEHFBILJAEA) == 0x38, "CEHFBILJAEA size mismatch");
static_assert(offsetof(CEHFBILJAEA, DDDNLILNMKA) == 0x28, "CEHFBILJAEA.DDDNLILNMKA offset mismatch");
static_assert(offsetof(CEHFBILJAEA, OFKGLJOAMLD) == 0x30, "CEHFBILJAEA.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
