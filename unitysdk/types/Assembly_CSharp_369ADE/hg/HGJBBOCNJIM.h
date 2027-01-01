#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMMNJAMJJCN.h"

#define HGJBBOCNJIM_CTOR_OFFSET UNITYSDK_OFFSET(0x1775ED30)
#define HGJBBOCNJIM_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0x1775ED40)
#define HGJBBOCNJIM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1775EE60)
#define HGJBBOCNJIM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1775F330)
#define HGJBBOCNJIM_BLBGBLLHDAB_OFFSET UNITYSDK_OFFSET(0x1775F3D0)

namespace offsets {
struct HGJBBOCNJIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55884u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x28u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1775ED30u;
    static constexpr ::std::uintptr_t kRva_KOHOGMCJHBH = 0x1775ED40u;
    static constexpr int kSlot_KOHOGMCJHBH = 10;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1775EE60u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1775F330u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_BLBGBLLHDAB = 0x1775F3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGJBBOCNJIM_TypeDefinitionIndex = 55884u;
#pragma pack(push, 1)
class HGJBBOCNJIM : public ::CMMNJAMJJCN {
public:
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x28
    ::RPG::GameCore::GridFightWaitDragEquip* IGHAHBNLIJA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GridFightWaitDragEquip*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1775ED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::GridFightWaitDragEquip* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGJBBOCNJIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GridFightWaitDragEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGJBBOCNJIM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KOHOGMCJHBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOHOGMCJHBH { static constexpr ::std::uintptr_t rva = 0x1775ED40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KOHOGMCJHBH"; using Fn = Fn_KOHOGMCJHBH; };
    ::System::Void KOHOGMCJHBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGJBBOCNJIM_KOHOGMCJHBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGJBBOCNJIM_KOHOGMCJHBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KOHOGMCJHBH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1775EE60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGJBBOCNJIM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGJBBOCNJIM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1775F330u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGJBBOCNJIM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGJBBOCNJIM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BLBGBLLHDAB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLBGBLLHDAB { static constexpr ::std::uintptr_t rva = 0x1775F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLBGBLLHDAB"; using Fn = Fn_BLBGBLLHDAB; };
    ::System::Void BLBGBLLHDAB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGJBBOCNJIM_BLBGBLLHDAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGJBBOCNJIM_BLBGBLLHDAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGJBBOCNJIM) == 0x38, "HGJBBOCNJIM size mismatch");
static_assert(offsetof(HGJBBOCNJIM, EEFMDEHLLFI) == 0x28, "HGJBBOCNJIM.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(HGJBBOCNJIM, IGHAHBNLIJA) == 0x30, "HGJBBOCNJIM.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
