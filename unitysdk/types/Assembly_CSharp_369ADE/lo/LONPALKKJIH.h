#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hf/HFACHPPOANI.h"

#define LONPALKKJIH_CTOR_OFFSET UNITYSDK_OFFSET(0xC7DE570)
#define LONPALKKJIH_DNDDLHHOIEO_OFFSET UNITYSDK_OFFSET(0xC7DE720)
#define LONPALKKJIH_ONTRANSITIONEND_OFFSET UNITYSDK_OFFSET(0xC7DE8A0)
#define LONPALKKJIH_DEHCLJMCHHO_OFFSET UNITYSDK_OFFSET(0xC7DE840)
#define LONPALKKJIH_FGFLGFHNNJH_OFFSET UNITYSDK_OFFSET(0xC7DE920)

namespace offsets {
struct LONPALKKJIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86451u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJENCANHEJE = 0x10u;
    static constexpr ::std::size_t kField_DEABDFEAGHL = 0x18u;
    static constexpr ::std::size_t kField_AMMPGAEDBKJ = 0x20u;
    static constexpr ::std::size_t kField_CBIINGLAFKM = 0x28u;
    static constexpr ::std::size_t kField_JCCMFDDCMOK = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7DE570u;
    static constexpr ::std::uintptr_t kRva_DNDDLHHOIEO = 0xC7DE720u;
    static constexpr int kSlot_DNDDLHHOIEO = 8;
    static constexpr ::std::uintptr_t kRva_OnTransitionEnd = 0xC7DE8A0u;
    static constexpr int kSlot_OnTransitionEnd = 9;
    static constexpr ::std::uintptr_t kRva_DEHCLJMCHHO = 0xC7DE840u;
    static constexpr ::std::uintptr_t kRva_FGFLGFHNNJH = 0xC7DE920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LONPALKKJIH_TypeDefinitionIndex = 86451u;
#pragma pack(push, 1)
class LONPALKKJIH : public ::HFACHPPOANI {
public:
    ::RPG::Client::DiceyDungeon::DiceyDungeonGenreModelHost__BEAKGEKOJPL* GJENCANHEJE; // 0x10
    ::JDJIDCGFMNA* DEABDFEAGHL; // 0x18
    ::RPG::Client::Promises::Promise* AMMPGAEDBKJ; // 0x20
    ::System::Boolean CBIINGLAFKM; // 0x28
    ::System::Boolean JCCMFDDCMOK; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UIController*, ::JDJIDCGFMNA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7DE570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UIController* a1, ::JDJIDCGFMNA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LONPALKKJIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, ::JDJIDCGFMNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LONPALKKJIH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DNDDLHHOIEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DNDDLHHOIEO { static constexpr ::std::uintptr_t rva = 0xC7DE720u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DNDDLHHOIEO"; using Fn = Fn_DNDDLHHOIEO; };
    ::System::Void DNDDLHHOIEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LONPALKKJIH_DNDDLHHOIEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LONPALKKJIH_DNDDLHHOIEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DNDDLHHOIEO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnTransitionEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransitionEnd { static constexpr ::std::uintptr_t rva = 0xC7DE8A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnTransitionEnd"; using Fn = Fn_OnTransitionEnd; };
    ::System::Void OnTransitionEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LONPALKKJIH_ONTRANSITIONEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LONPALKKJIH_ONTRANSITIONEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransitionEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_DEHCLJMCHHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DEHCLJMCHHO { static constexpr ::std::uintptr_t rva = 0xC7DE840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEHCLJMCHHO"; using Fn = Fn_DEHCLJMCHHO; };
    ::System::Void DEHCLJMCHHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LONPALKKJIH_DEHCLJMCHHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LONPALKKJIH_DEHCLJMCHHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FGFLGFHNNJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGFLGFHNNJH { static constexpr ::std::uintptr_t rva = 0xC7DE920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGFLGFHNNJH"; using Fn = Fn_FGFLGFHNNJH; };
    ::System::Void FGFLGFHNNJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LONPALKKJIH_FGFLGFHNNJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LONPALKKJIH_FGFLGFHNNJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LONPALKKJIH) == 0x30, "LONPALKKJIH size mismatch");
static_assert(offsetof(LONPALKKJIH, GJENCANHEJE) == 0x10, "LONPALKKJIH.GJENCANHEJE offset mismatch");
static_assert(offsetof(LONPALKKJIH, DEABDFEAGHL) == 0x18, "LONPALKKJIH.DEABDFEAGHL offset mismatch");
static_assert(offsetof(LONPALKKJIH, AMMPGAEDBKJ) == 0x20, "LONPALKKJIH.AMMPGAEDBKJ offset mismatch");
static_assert(offsetof(LONPALKKJIH, CBIINGLAFKM) == 0x28, "LONPALKKJIH.CBIINGLAFKM offset mismatch");
static_assert(offsetof(LONPALKKJIH, JCCMFDDCMOK) == 0x29, "LONPALKKJIH.JCCMFDDCMOK offset mismatch");
UNITYSDK_DIAG_POP
