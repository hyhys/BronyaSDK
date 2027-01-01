#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ANLGFGNKPHL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x170C3B80)
#define ANLGFGNKPHL_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0x170C3C30)
#define ANLGFGNKPHL_KCKLKNEDPBG_OFFSET UNITYSDK_OFFSET(0x170C41F0)

namespace offsets {
struct ANLGFGNKPHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83035u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x170C3B80u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0x170C3C30u;
    static constexpr ::std::uintptr_t kRva_KCKLKNEDPBG = 0x170C41F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANLGFGNKPHL_TypeDefinitionIndex = 83035u;
#pragma pack(push, 1)
class ANLGFGNKPHL : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::ANLGFGNKPHL__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass1_1 = ::ANLGFGNKPHL__u_u_c_u_DisplayClass1_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::RPG::Client::Promises::IPromise* (*)(::System::String*, ::System::UInt32, ::System::UInt32, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Action*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x170C3B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::RPG::Client::Promises::IPromise* BPLPBPMEODA(::System::String* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a4, ::System::Action* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGFGNKPHL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(::System::String*, ::System::UInt32, ::System::UInt32, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGFGNKPHL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::RPG::Client::Promises::IPromise* (*)(::RPG::GameCore::ChimeraAbilityProgressBase*, ::System::UInt32, ::System::UInt32, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Action*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0x170C3C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::RPG::Client::Promises::IPromise* BPLPBPMEODA_2(::RPG::GameCore::ChimeraAbilityProgressBase* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a4, ::System::Action* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGFGNKPHL_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(::RPG::GameCore::ChimeraAbilityProgressBase*, ::System::UInt32, ::System::UInt32, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGFGNKPHL_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KCKLKNEDPBG = ::AEPEINGEKCD* (*)(::RPG::GameCore::ChimeraAbilityProgressBase*, ::System::UInt32, ::System::UInt32, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, const ::MethodInfo*);
    struct Hook_KCKLKNEDPBG { static constexpr ::std::uintptr_t rva = 0x170C41F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCKLKNEDPBG"; using Fn = Fn_KCKLKNEDPBG; };
    static ::AEPEINGEKCD* KCKLKNEDPBG(::RPG::GameCore::ChimeraAbilityProgressBase* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLGFGNKPHL_KCKLKNEDPBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AEPEINGEKCD* (*)(::RPG::GameCore::ChimeraAbilityProgressBase*, ::System::UInt32, ::System::UInt32, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLGFGNKPHL_KCKLKNEDPBG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANLGFGNKPHL) == 0x10, "ANLGFGNKPHL size mismatch");
UNITYSDK_DIAG_POP
