#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LHHPIOCKPMF_CTOR_OFFSET UNITYSDK_OFFSET(0xC6AACB0)
#define LHHPIOCKPMF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC6AACC0)
#define LHHPIOCKPMF_HIMJHKLMOFO_OFFSET UNITYSDK_OFFSET(0xC6AAD50)
#define LHHPIOCKPMF_KHPGDMBFIHA_OFFSET UNITYSDK_OFFSET(0xC6AADA0)

namespace offsets {
struct LHHPIOCKPMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70440u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6AACB0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC6AACC0u;
    static constexpr ::std::uintptr_t kRva_HIMJHKLMOFO = 0xC6AAD50u;
    static constexpr int kSlot_HIMJHKLMOFO = 4;
    static constexpr ::std::uintptr_t kRva_KHPGDMBFIHA = 0xC6AADA0u;
    static constexpr int kSlot_KHPGDMBFIHA = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHHPIOCKPMF_TypeDefinitionIndex = 70440u;
#pragma pack(push, 1)
class LHHPIOCKPMF : public ::Il2CppObject {
public:
    ::RPG::GameCore::RogueTournNPCRow* IBPBJBOKKMF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::RogueTournNPCRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6AACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::RogueTournNPCRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHPIOCKPMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueTournNPCRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHPIOCKPMF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LHHPIOCKPMF* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC6AACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::LHHPIOCKPMF* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHPIOCKPMF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LHHPIOCKPMF* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHPIOCKPMF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HIMJHKLMOFO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIMJHKLMOFO { static constexpr ::std::uintptr_t rva = 0xC6AAD50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HIMJHKLMOFO"; using Fn = Fn_HIMJHKLMOFO; };
    ::System::UInt32 HIMJHKLMOFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHPIOCKPMF_HIMJHKLMOFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHPIOCKPMF_HIMJHKLMOFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_HIMJHKLMOFO() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KHPGDMBFIHA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KHPGDMBFIHA { static constexpr ::std::uintptr_t rva = 0xC6AADA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KHPGDMBFIHA"; using Fn = Fn_KHPGDMBFIHA; };
    ::System::String* KHPGDMBFIHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHPIOCKPMF_KHPGDMBFIHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHPIOCKPMF_KHPGDMBFIHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_KHPGDMBFIHA() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHHPIOCKPMF) == 0x18, "LHHPIOCKPMF size mismatch");
static_assert(offsetof(LHHPIOCKPMF, IBPBJBOKKMF) == 0x10, "LHHPIOCKPMF.IBPBJBOKKMF offset mismatch");
UNITYSDK_DIAG_POP
