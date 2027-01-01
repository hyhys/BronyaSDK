#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LCMFNHDEOGB_CTOR_OFFSET UNITYSDK_OFFSET(0xC5F5090)
#define LCMFNHDEOGB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC5F5000)
#define LCMFNHDEOGB_CBFBHLACLPC_OFFSET UNITYSDK_OFFSET(0xC5F50A0)
#define LCMFNHDEOGB_IAMCNOAAALI_OFFSET UNITYSDK_OFFSET(0xC5F51B0)

namespace offsets {
struct LCMFNHDEOGB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75539u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BODCMMACKEG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5F5090u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC5F5000u;
    static constexpr ::std::uintptr_t kRva_CBFBHLACLPC = 0xC5F50A0u;
    static constexpr ::std::uintptr_t kRva_IAMCNOAAALI = 0xC5F51B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCMFNHDEOGB_TypeDefinitionIndex = 75539u;
#pragma pack(push, 1)
class LCMFNHDEOGB : public ::Il2CppObject {
public:
    ::RPG::GameCore::TurnBasedModifierInstance* BODCMMACKEG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5F5090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCMFNHDEOGB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCMFNHDEOGB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LCMFNHDEOGB* (*)(::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC5F5000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::LCMFNHDEOGB* BPLPBPMEODA(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCMFNHDEOGB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LCMFNHDEOGB* (*)(::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCMFNHDEOGB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CBFBHLACLPC = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CBFBHLACLPC { static constexpr ::std::uintptr_t rva = 0xC5F50A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBFBHLACLPC"; using Fn = Fn_CBFBHLACLPC; };
    ::System::Boolean CBFBHLACLPC(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCMFNHDEOGB_CBFBHLACLPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCMFNHDEOGB_CBFBHLACLPC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAMCNOAAALI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IAMCNOAAALI { static constexpr ::std::uintptr_t rva = 0xC5F51B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAMCNOAAALI"; using Fn = Fn_IAMCNOAAALI; };
    ::System::String* IAMCNOAAALI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCMFNHDEOGB_IAMCNOAAALI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCMFNHDEOGB_IAMCNOAAALI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCMFNHDEOGB) == 0x18, "LCMFNHDEOGB size mismatch");
static_assert(offsetof(LCMFNHDEOGB, BODCMMACKEG) == 0x10, "LCMFNHDEOGB.BODCMMACKEG offset mismatch");
UNITYSDK_DIAG_POP
