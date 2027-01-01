#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAIT_EFFECTENUMERABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define RPG_CLIENT_GRIDFIGHTTRAIT_EFFECTENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xFAE40)

namespace RPG::Client {
namespace offsets {
struct GridFightTrait__EffectEnumerable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68514u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Effects = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0xFAE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTrait__EffectEnumerable_TypeDefinitionIndex = 68514u;
#pragma pack(push, 1)
struct GridFightTrait__EffectEnumerable {
    ::Il2CppList<::RPG::Client::IGridFightTraitEffect*>* m_Effects; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IGridFightTraitEffect*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::RPG::Client::IGridFightTraitEffect*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_EFFECTENUMERABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IGridFightTraitEffect*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_EFFECTENUMERABLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xFAE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnumerator"; };
    template <typename _SdkRet = ::RPG::Client::GridFightTrait__EffectEnumerator>
    _SdkRet GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_EFFECTENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_EFFECTENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTrait__EffectEnumerable) == 0x8, "GridFightTrait__EffectEnumerable size mismatch");
static_assert(offsetof(GridFightTrait__EffectEnumerable, m_Effects) == 0x0, "GridFightTrait__EffectEnumerable.m_Effects offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
