#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GRIDFIGHTTRAITELATIONCOMPOSITEITEMSUMMARIZER_CTOR_OFFSET UNITYSDK_OFFSET(0xE680AC0)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GRIDFIGHTTRAITELATIONCOMPOSITEITEMSUMMARIZER_UPDATETRAITEFFECT_OFFSET UNITYSDK_OFFSET(0xE6812F0)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitElationEffect__GridFightTraitElationCompositeItemSummarizer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68371u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TraitEffect = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE680AC0u;
    static constexpr ::std::uintptr_t kRva_UpdateTraitEffect = 0xE6812F0u;
    static constexpr int kSlot_UpdateTraitEffect = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitElationEffect__GridFightTraitElationCompositeItemSummarizer_TypeDefinitionIndex = 68371u;
#pragma pack(push, 1)
class GridFightTraitElationEffect__GridFightTraitElationCompositeItemSummarizer : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    ::RPG::Client::GridFightTraitElationEffect* m_TraitEffect; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitElationEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE680AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightTraitElationEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GRIDFIGHTTRAITELATIONCOMPOSITEITEMSUMMARIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitElationEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GRIDFIGHTTRAITELATIONCOMPOSITEITEMSUMMARIZER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateTraitEffect = ::System::Void (*)(void*, ::JLKCBOIFJKC*, const ::MethodInfo*);
    struct Hook_UpdateTraitEffect { static constexpr ::std::uintptr_t rva = 0xE6812F0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "UpdateTraitEffect"; using Fn = Fn_UpdateTraitEffect; };
    ::System::Void UpdateTraitEffect(::JLKCBOIFJKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GRIDFIGHTTRAITELATIONCOMPOSITEITEMSUMMARIZER_UPDATETRAITEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JLKCBOIFJKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONEFFECT_GRIDFIGHTTRAITELATIONCOMPOSITEITEMSUMMARIZER_UPDATETRAITEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateTraitEffect(::JLKCBOIFJKC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitElationEffect__GridFightTraitElationCompositeItemSummarizer) == 0x18, "GridFightTraitElationEffect__GridFightTraitElationCompositeItemSummarizer size mismatch");
static_assert(offsetof(GridFightTraitElationEffect__GridFightTraitElationCompositeItemSummarizer, m_TraitEffect) == 0x10, "GridFightTraitElationEffect__GridFightTraitElationCompositeItemSummarizer.m_TraitEffect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
