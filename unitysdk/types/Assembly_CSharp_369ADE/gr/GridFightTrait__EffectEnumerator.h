#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAIT_EFFECTENUMERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xFAF60)
#define RPG_CLIENT_GRIDFIGHTTRAIT_EFFECTENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xEF810)
#define RPG_CLIENT_GRIDFIGHTTRAIT_EFFECTENUMERATOR_SET_CURRENT_OFFSET UNITYSDK_OFFSET(0xEF820)
#define RPG_CLIENT_GRIDFIGHTTRAIT_EFFECTENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xFAFD0)
#define RPG_CLIENT_GRIDFIGHTTRAIT_EFFECTENUMERATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFAFE0)

namespace RPG::Client {
namespace offsets {
struct GridFightTrait__EffectEnumerator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68515u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Effects = 0x0u;
    static constexpr ::std::size_t kField_m_SubList = 0x18u;
    static constexpr ::std::size_t kField_m_SubEnumerator = 0x30u;
    static constexpr ::std::size_t kField_m_HasSubList = 0x38u;
    static constexpr ::std::size_t kField_m_CheckSubEffects = 0x39u;
    static constexpr ::std::size_t kField_m_Current_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFAF60u;
    static constexpr ::std::uintptr_t kRva_get_Current = 0xEF810u;
    static constexpr ::std::uintptr_t kRva_set_Current = 0xEF820u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xFAFD0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFAFE0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTrait__EffectEnumerator_TypeDefinitionIndex = 68515u;
#pragma pack(push, 1)
struct GridFightTrait__EffectEnumerator {
    ::std::uint8_t m_Effects[0x18]; // 0x0 (opaque: System.Collections.Generic.List<RPG.Client.IGridFightTraitEffect>)
    ::std::uint8_t m_SubList[0x18]; // 0x18 (opaque: System.Collections.Generic.List<RPG.Client.IGridFightTraitEffect>)
    ::Il2CppObject* m_SubEnumerator; // 0x30
    ::System::Boolean m_HasSubList; // 0x38
    ::System::Boolean m_CheckSubEffects; // 0x39
    ::std::uint8_t _pad_0x3A[0x6];
    ::RPG::Client::IGridFightTraitEffect* m_Current_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IGridFightTraitEffect*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFAF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::RPG::Client::IGridFightTraitEffect*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_EFFECTENUMERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IGridFightTraitEffect*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_EFFECTENUMERATOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Current = ::RPG::Client::IGridFightTraitEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0xEF810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    ::RPG::Client::IGridFightTraitEffect* get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_EFFECTENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightTraitEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_EFFECTENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Current = ::System::Void (*)(void*, ::RPG::Client::IGridFightTraitEffect*, const ::MethodInfo*);
    struct Hook_set_Current { static constexpr ::std::uintptr_t rva = 0xEF820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Current"; using Fn = Fn_set_Current; };
    ::System::Void set_Current(::RPG::Client::IGridFightTraitEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_EFFECTENUMERATOR_SET_CURRENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IGridFightTraitEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_EFFECTENUMERATOR_SET_CURRENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xFAFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_EFFECTENUMERATOR_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_EFFECTENUMERATOR_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFAFE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_EFFECTENUMERATOR_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_EFFECTENUMERATOR_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTrait__EffectEnumerator) == 0x48, "GridFightTrait__EffectEnumerator size mismatch");
static_assert(offsetof(GridFightTrait__EffectEnumerator, m_Effects) == 0x0, "GridFightTrait__EffectEnumerator.m_Effects offset mismatch");
static_assert(offsetof(GridFightTrait__EffectEnumerator, m_SubList) == 0x18, "GridFightTrait__EffectEnumerator.m_SubList offset mismatch");
static_assert(offsetof(GridFightTrait__EffectEnumerator, m_SubEnumerator) == 0x30, "GridFightTrait__EffectEnumerator.m_SubEnumerator offset mismatch");
static_assert(offsetof(GridFightTrait__EffectEnumerator, m_HasSubList) == 0x38, "GridFightTrait__EffectEnumerator.m_HasSubList offset mismatch");
static_assert(offsetof(GridFightTrait__EffectEnumerator, m_CheckSubEffects) == 0x39, "GridFightTrait__EffectEnumerator.m_CheckSubEffects offset mismatch");
static_assert(offsetof(GridFightTrait__EffectEnumerator, m_Current_k_u_BackingField) == 0x40, "GridFightTrait__EffectEnumerator.m_Current_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
