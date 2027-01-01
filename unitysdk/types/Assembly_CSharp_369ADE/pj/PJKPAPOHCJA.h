#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/PAMIGLDMHFH.h"

#define PJKPAPOHCJA_CTOR_OFFSET UNITYSDK_OFFSET(0xD3E1100)
#define PJKPAPOHCJA_NFANNGGMHAI_OFFSET UNITYSDK_OFFSET(0xD3E12C0)
#define PJKPAPOHCJA_GAHIJOOEMFF_OFFSET UNITYSDK_OFFSET(0xD3E1540)
#define PJKPAPOHCJA_JAENAEMJIOC_OFFSET UNITYSDK_OFFSET(0xD3E19F0)
#define PJKPAPOHCJA_OBAOGFHPPFC_OFFSET UNITYSDK_OFFSET(0xD3E1A70)

namespace offsets {
struct PJKPAPOHCJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55925u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FFFLIDJBKBI = 0x70u;
    static constexpr ::std::size_t kField_PKEILLOHGFC = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3E1100u;
    static constexpr ::std::uintptr_t kRva_NFANNGGMHAI = 0xD3E12C0u;
    static constexpr int kSlot_NFANNGGMHAI = 5;
    static constexpr ::std::uintptr_t kRva_GAHIJOOEMFF = 0xD3E1540u;
    static constexpr int kSlot_GAHIJOOEMFF = 6;
    static constexpr ::std::uintptr_t kRva_JAENAEMJIOC = 0xD3E19F0u;
    static constexpr int kSlot_JAENAEMJIOC = 7;
    static constexpr ::std::uintptr_t kRva_OBAOGFHPPFC = 0xD3E1A70u;
    static constexpr int kSlot_OBAOGFHPPFC = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJKPAPOHCJA_TypeDefinitionIndex = 55925u;
#pragma pack(push, 1)
class PJKPAPOHCJA : public ::PAMIGLDMHFH {
public:
    ::Il2CppDictionary<::System::String*, ::BBOFEHOPCEC*>* FFFLIDJBKBI; // 0x70
    ::NAKCADNKBCK* PKEILLOHGFC; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::StateTreeReactionStateConfig*, ::RPG::GameCore::TaskContext*, ::FHLBIPIKFEJ*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3E1100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::StateTreeReactionStateConfig* a1, ::RPG::GameCore::TaskContext* a2, ::FHLBIPIKFEJ* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJKPAPOHCJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StateTreeReactionStateConfig*, ::RPG::GameCore::TaskContext*, ::FHLBIPIKFEJ*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJKPAPOHCJA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NFANNGGMHAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFANNGGMHAI { static constexpr ::std::uintptr_t rva = 0xD3E12C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NFANNGGMHAI"; using Fn = Fn_NFANNGGMHAI; };
    ::System::Void NFANNGGMHAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJKPAPOHCJA_NFANNGGMHAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJKPAPOHCJA_NFANNGGMHAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NFANNGGMHAI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GAHIJOOEMFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAHIJOOEMFF { static constexpr ::std::uintptr_t rva = 0xD3E1540u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GAHIJOOEMFF"; using Fn = Fn_GAHIJOOEMFF; };
    ::System::Void GAHIJOOEMFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJKPAPOHCJA_GAHIJOOEMFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJKPAPOHCJA_GAHIJOOEMFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GAHIJOOEMFF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JAENAEMJIOC = ::RPG::GameCore::TaskState (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JAENAEMJIOC { static constexpr ::std::uintptr_t rva = 0xD3E19F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JAENAEMJIOC"; using Fn = Fn_JAENAEMJIOC; };
    ::RPG::GameCore::TaskState JAENAEMJIOC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJKPAPOHCJA_JAENAEMJIOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskState (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJKPAPOHCJA_JAENAEMJIOC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::TaskState CallVirtual_JAENAEMJIOC(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskState>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OBAOGFHPPFC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBAOGFHPPFC { static constexpr ::std::uintptr_t rva = 0xD3E1A70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OBAOGFHPPFC"; using Fn = Fn_OBAOGFHPPFC; };
    ::System::Void OBAOGFHPPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJKPAPOHCJA_OBAOGFHPPFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJKPAPOHCJA_OBAOGFHPPFC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OBAOGFHPPFC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJKPAPOHCJA) == 0x80, "PJKPAPOHCJA size mismatch");
static_assert(offsetof(PJKPAPOHCJA, FFFLIDJBKBI) == 0x70, "PJKPAPOHCJA.FFFLIDJBKBI offset mismatch");
static_assert(offsetof(PJKPAPOHCJA, PKEILLOHGFC) == 0x78, "PJKPAPOHCJA.PKEILLOHGFC offset mismatch");
UNITYSDK_DIAG_POP
