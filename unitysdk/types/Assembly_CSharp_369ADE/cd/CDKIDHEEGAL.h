#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDKIDHEEGAL_CTOR_OFFSET UNITYSDK_OFFSET(0xDAF2CD0)
#define CDKIDHEEGAL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xDAF2CE0)
#define CDKIDHEEGAL_HIMJHKLMOFO_OFFSET UNITYSDK_OFFSET(0xDAF2D70)
#define CDKIDHEEGAL_KHPGDMBFIHA_OFFSET UNITYSDK_OFFSET(0xDAF2DC0)

namespace offsets {
struct CDKIDHEEGAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70439u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAF2CD0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xDAF2CE0u;
    static constexpr ::std::uintptr_t kRva_HIMJHKLMOFO = 0xDAF2D70u;
    static constexpr int kSlot_HIMJHKLMOFO = 4;
    static constexpr ::std::uintptr_t kRva_KHPGDMBFIHA = 0xDAF2DC0u;
    static constexpr int kSlot_KHPGDMBFIHA = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDKIDHEEGAL_TypeDefinitionIndex = 70439u;
#pragma pack(push, 1)
class CDKIDHEEGAL : public ::Il2CppObject {
public:
    ::RPG::GameCore::RogueNPCRow* IBPBJBOKKMF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::RogueNPCRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAF2CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::RogueNPCRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDKIDHEEGAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueNPCRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDKIDHEEGAL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CDKIDHEEGAL* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xDAF2CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CDKIDHEEGAL* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDKIDHEEGAL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDKIDHEEGAL* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDKIDHEEGAL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HIMJHKLMOFO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIMJHKLMOFO { static constexpr ::std::uintptr_t rva = 0xDAF2D70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HIMJHKLMOFO"; using Fn = Fn_HIMJHKLMOFO; };
    ::System::UInt32 HIMJHKLMOFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDKIDHEEGAL_HIMJHKLMOFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDKIDHEEGAL_HIMJHKLMOFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_HIMJHKLMOFO() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KHPGDMBFIHA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KHPGDMBFIHA { static constexpr ::std::uintptr_t rva = 0xDAF2DC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KHPGDMBFIHA"; using Fn = Fn_KHPGDMBFIHA; };
    ::System::String* KHPGDMBFIHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDKIDHEEGAL_KHPGDMBFIHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDKIDHEEGAL_KHPGDMBFIHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_KHPGDMBFIHA() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDKIDHEEGAL) == 0x18, "CDKIDHEEGAL size mismatch");
static_assert(offsetof(CDKIDHEEGAL, IBPBJBOKKMF) == 0x10, "CDKIDHEEGAL.IBPBJBOKKMF offset mismatch");
UNITYSDK_DIAG_POP
