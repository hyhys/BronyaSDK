#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bm/BMKBMOMBOBH.h"

#define IDDBHGHKHHK_CTOR_OFFSET UNITYSDK_OFFSET(0x179A8D30)
#define IDDBHGHKHHK_IJOONKNIDKI_OFFSET UNITYSDK_OFFSET(0x179A8D40)
#define IDDBHGHKHHK_KEECIJEOGGC_OFFSET UNITYSDK_OFFSET(0x179A8DD0)

namespace offsets {
struct IDDBHGHKHHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70396u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LNPLJMDCPEP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179A8D30u;
    static constexpr ::std::uintptr_t kRva_IJOONKNIDKI = 0x179A8D40u;
    static constexpr int kSlot_IJOONKNIDKI = 4;
    static constexpr ::std::uintptr_t kRva_KEECIJEOGGC = 0x179A8DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDDBHGHKHHK_TypeDefinitionIndex = 70396u;
#pragma pack(push, 1)
class IDDBHGHKHHK : public ::Il2CppObject {
public:
    ::BMKBMOMBOBH LNPLJMDCPEP; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BMKBMOMBOBH, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179A8D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BMKBMOMBOBH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDDBHGHKHHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMKBMOMBOBH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDDBHGHKHHK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJOONKNIDKI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IJOONKNIDKI { static constexpr ::std::uintptr_t rva = 0x179A8D40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IJOONKNIDKI"; using Fn = Fn_IJOONKNIDKI; };
    ::Il2CppObject* IJOONKNIDKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDDBHGHKHHK_IJOONKNIDKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDDBHGHKHHK_IJOONKNIDKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IJOONKNIDKI() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KEECIJEOGGC = ::RPG::GameCore::RogueMagicAreaRow* (*)(void*, const ::MethodInfo*);
    struct Hook_KEECIJEOGGC { static constexpr ::std::uintptr_t rva = 0x179A8DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEECIJEOGGC"; using Fn = Fn_KEECIJEOGGC; };
    ::RPG::GameCore::RogueMagicAreaRow* KEECIJEOGGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDDBHGHKHHK_KEECIJEOGGC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicAreaRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDDBHGHKHHK_KEECIJEOGGC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDDBHGHKHHK) == 0x18, "IDDBHGHKHHK size mismatch");
static_assert(offsetof(IDDBHGHKHHK, LNPLJMDCPEP) == 0x10, "IDDBHGHKHHK.LNPLJMDCPEP offset mismatch");
UNITYSDK_DIAG_POP
