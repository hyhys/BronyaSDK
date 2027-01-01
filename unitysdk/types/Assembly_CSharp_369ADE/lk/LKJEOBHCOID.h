#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LKJEOBHCOID_CTOR_OFFSET UNITYSDK_OFFSET(0xC752E00)
#define LKJEOBHCOID_EVALUATE_OFFSET UNITYSDK_OFFSET(0xC752F80)
#define LKJEOBHCOID_FEJKOHFHHNN_OFFSET UNITYSDK_OFFSET(0xC7532E0)
#define LKJEOBHCOID_OFDDFDGKNPJ_OFFSET UNITYSDK_OFFSET(0xC7534E0)
#define LKJEOBHCOID_DGLKAKEDDHK_OFFSET UNITYSDK_OFFSET(0xC753640)

namespace offsets {
struct LKJEOBHCOID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60341u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMHDEIBBJBF = 0x28u;
    static constexpr ::std::size_t kField_ABBEBCAMPFF = 0x30u;
    static constexpr ::std::size_t kField_DBADIKCKIFL = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC752E00u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xC752F80u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_FEJKOHFHHNN = 0xC7532E0u;
    static constexpr ::std::uintptr_t kRva_OFDDFDGKNPJ = 0xC7534E0u;
    static constexpr ::std::uintptr_t kRva_DGLKAKEDDHK = 0xC753640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKJEOBHCOID_TypeDefinitionIndex = 60341u;
#pragma pack(push, 1)
class LKJEOBHCOID : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::TurnBasedAbilityComponent* GMHDEIBBJBF; // 0x28
    ::System::Boolean ABBEBCAMPFF; // 0x30
    ::System::Boolean DBADIKCKIFL; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCheckMonsterHurt*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC752E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByCheckMonsterHurt* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKJEOBHCOID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCheckMonsterHurt*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKJEOBHCOID_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xC752F80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKJEOBHCOID_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKJEOBHCOID_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FEJKOHFHHNN = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_FEJKOHFHHNN { static constexpr ::std::uintptr_t rva = 0xC7532E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEJKOHFHHNN"; using Fn = Fn_FEJKOHFHHNN; };
    ::System::Void FEJKOHFHHNN(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKJEOBHCOID_FEJKOHFHHNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKJEOBHCOID_FEJKOHFHHNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OFDDFDGKNPJ = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_OFDDFDGKNPJ { static constexpr ::std::uintptr_t rva = 0xC7534E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFDDFDGKNPJ"; using Fn = Fn_OFDDFDGKNPJ; };
    ::System::Void OFDDFDGKNPJ(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKJEOBHCOID_OFDDFDGKNPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKJEOBHCOID_OFDDFDGKNPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGLKAKEDDHK = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_DGLKAKEDDHK { static constexpr ::std::uintptr_t rva = 0xC753640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGLKAKEDDHK"; using Fn = Fn_DGLKAKEDDHK; };
    ::System::Void DGLKAKEDDHK(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKJEOBHCOID_DGLKAKEDDHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKJEOBHCOID_DGLKAKEDDHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKJEOBHCOID) == 0x38, "LKJEOBHCOID size mismatch");
static_assert(offsetof(LKJEOBHCOID, GMHDEIBBJBF) == 0x28, "LKJEOBHCOID.GMHDEIBBJBF offset mismatch");
static_assert(offsetof(LKJEOBHCOID, ABBEBCAMPFF) == 0x30, "LKJEOBHCOID.ABBEBCAMPFF offset mismatch");
static_assert(offsetof(LKJEOBHCOID, DBADIKCKIFL) == 0x31, "LKJEOBHCOID.DBADIKCKIFL offset mismatch");
UNITYSDK_DIAG_POP
