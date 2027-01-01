#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOBEPKMMPHL_CTOR_OFFSET UNITYSDK_OFFSET(0x17891270)
#define HOBEPKMMPHL_EVALUATE_OFFSET UNITYSDK_OFFSET(0x178912A0)
#define HOBEPKMMPHL_EILJDOKJADD_OFFSET UNITYSDK_OFFSET(0x17891760)
#define HOBEPKMMPHL_LGOJDJBABID_OFFSET UNITYSDK_OFFSET(0x178918A0)
#define HOBEPKMMPHL_IEDEPMNGMJP_OFFSET UNITYSDK_OFFSET(0x17891900)
#define HOBEPKMMPHL_LMNCCLONKAA_OFFSET UNITYSDK_OFFSET(0x17891990)

namespace offsets {
struct HOBEPKMMPHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55419u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OPEGEBLMMII = 0x28u;
    static constexpr ::std::size_t kField_IHPLGIBHEPE = 0x30u;
    static constexpr ::std::size_t kField_FMJAHJGAKNE = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17891270u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x178912A0u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_EILJDOKJADD = 0x17891760u;
    static constexpr ::std::uintptr_t kRva_LGOJDJBABID = 0x178918A0u;
    static constexpr ::std::uintptr_t kRva_IEDEPMNGMJP = 0x17891900u;
    static constexpr ::std::uintptr_t kRva_LMNCCLONKAA = 0x17891990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOBEPKMMPHL_TypeDefinitionIndex = 55419u;
#pragma pack(push, 1)
class HOBEPKMMPHL : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::MazePuzzleOrigamiColonyRow* OPEGEBLMMII; // 0x28
    ::Il2CppList<::RPG::GameCore::MazePuzzleOrigamiRow*>* IHPLGIBHEPE; // 0x30
    ::System::UInt32 FMJAHJGAKNE; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCheckColonyMirrorTakenDiff*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17891270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByCheckColonyMirrorTakenDiff* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOBEPKMMPHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCheckColonyMirrorTakenDiff*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOBEPKMMPHL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x178912A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOBEPKMMPHL_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOBEPKMMPHL_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EILJDOKJADD = ::System::Boolean (*)(void*, ::RPG::GameCore::MazePuzzleOrigamiRow*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_EILJDOKJADD { static constexpr ::std::uintptr_t rva = 0x17891760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EILJDOKJADD"; using Fn = Fn_EILJDOKJADD; };
    ::System::Boolean EILJDOKJADD(::RPG::GameCore::MazePuzzleOrigamiRow* a1, ::RPG::Client::MapDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOBEPKMMPHL_EILJDOKJADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MazePuzzleOrigamiRow*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOBEPKMMPHL_EILJDOKJADD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LGOJDJBABID = ::System::Boolean (*)(void*, ::RPG::GameCore::MazePuzzleOrigamiRow*, const ::MethodInfo*);
    struct Hook_LGOJDJBABID { static constexpr ::std::uintptr_t rva = 0x178918A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGOJDJBABID"; using Fn = Fn_LGOJDJBABID; };
    ::System::Boolean LGOJDJBABID(::RPG::GameCore::MazePuzzleOrigamiRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOBEPKMMPHL_LGOJDJBABID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MazePuzzleOrigamiRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOBEPKMMPHL_LGOJDJBABID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEDEPMNGMJP = ::System::Boolean (*)(void*, ::RPG::GameCore::MazePuzzleOrigamiRow*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_IEDEPMNGMJP { static constexpr ::std::uintptr_t rva = 0x17891900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEDEPMNGMJP"; using Fn = Fn_IEDEPMNGMJP; };
    ::System::Boolean IEDEPMNGMJP(::RPG::GameCore::MazePuzzleOrigamiRow* a1, ::RPG::Client::MapDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOBEPKMMPHL_IEDEPMNGMJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MazePuzzleOrigamiRow*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOBEPKMMPHL_IEDEPMNGMJP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LMNCCLONKAA = ::System::Boolean (*)(void*, ::RPG::GameCore::MazePuzzleOrigamiRow*, const ::MethodInfo*);
    struct Hook_LMNCCLONKAA { static constexpr ::std::uintptr_t rva = 0x17891990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMNCCLONKAA"; using Fn = Fn_LMNCCLONKAA; };
    ::System::Boolean LMNCCLONKAA(::RPG::GameCore::MazePuzzleOrigamiRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOBEPKMMPHL_LMNCCLONKAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MazePuzzleOrigamiRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOBEPKMMPHL_LMNCCLONKAA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOBEPKMMPHL) == 0x40, "HOBEPKMMPHL size mismatch");
static_assert(offsetof(HOBEPKMMPHL, OPEGEBLMMII) == 0x28, "HOBEPKMMPHL.OPEGEBLMMII offset mismatch");
static_assert(offsetof(HOBEPKMMPHL, IHPLGIBHEPE) == 0x30, "HOBEPKMMPHL.IHPLGIBHEPE offset mismatch");
static_assert(offsetof(HOBEPKMMPHL, FMJAHJGAKNE) == 0x38, "HOBEPKMMPHL.FMJAHJGAKNE offset mismatch");
UNITYSDK_DIAG_POP
