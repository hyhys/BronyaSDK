#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKEEPBFBNDH_CTOR_OFFSET UNITYSDK_OFFSET(0xC9DB7C0)
#define MKEEPBFBNDH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC9DB7D0)
#define MKEEPBFBNDH_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xC9DB7E0)
#define MKEEPBFBNDH_OMMPJHHHIHA_OFFSET UNITYSDK_OFFSET(0xC9DBB00)

namespace offsets {
struct MKEEPBFBNDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76464u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBLBKLNHKLL = 0x10u;
    static constexpr ::std::size_t kField_HKJLKMCDMGB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9DB7C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC9DB7D0u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xC9DB7E0u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
    static constexpr ::std::uintptr_t kRva_OMMPJHHHIHA = 0xC9DBB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKEEPBFBNDH_TypeDefinitionIndex = 76464u;
#pragma pack(push, 1)
class MKEEPBFBNDH : public ::Il2CppObject {
public:
    ::RPG::Client::UIController* IBLBKLNHKLL; // 0x10
    ::RPG::Client::UIController* HKJLKMCDMGB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9DB7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UIController* a1, ::RPG::Client::UIController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKEEPBFBNDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKEEPBFBNDH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC9DB7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKEEPBFBNDH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKEEPBFBNDH_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xC9DB7E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::RPG::Client::Promises::Promise* HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKEEPBFBNDH_HKKFFCBJOKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKEEPBFBNDH_HKKFFCBJOKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::Promise* CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::Promise*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OMMPJHHHIHA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_OMMPJHHHIHA { static constexpr ::std::uintptr_t rva = 0xC9DBB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMMPJHHHIHA"; using Fn = Fn_OMMPJHHHIHA; };
    ::System::String* OMMPJHHHIHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKEEPBFBNDH_OMMPJHHHIHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKEEPBFBNDH_OMMPJHHHIHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKEEPBFBNDH) == 0x20, "MKEEPBFBNDH size mismatch");
static_assert(offsetof(MKEEPBFBNDH, IBLBKLNHKLL) == 0x10, "MKEEPBFBNDH.IBLBKLNHKLL offset mismatch");
static_assert(offsetof(MKEEPBFBNDH, HKJLKMCDMGB) == 0x18, "MKEEPBFBNDH.HKJLKMCDMGB offset mismatch");
UNITYSDK_DIAG_POP
