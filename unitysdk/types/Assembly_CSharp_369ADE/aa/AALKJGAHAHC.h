#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AALKJGAHAHC_CTOR_OFFSET UNITYSDK_OFFSET(0xBA7B640)
#define AALKJGAHAHC_CLEAR_OFFSET UNITYSDK_OFFSET(0xBA7B5F0)

namespace offsets {
struct AALKJGAHAHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57136u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NGBAPOEDIOJ = 0x10u;
    static constexpr ::std::size_t kField_KDKBMOMJIOH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA7B640u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xBA7B5F0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AALKJGAHAHC_TypeDefinitionIndex = 57136u;
#pragma pack(push, 1)
class AALKJGAHAHC : public ::Il2CppObject {
public:
    ::RPG::GameCore::TurnBasedModifierInstance* NGBAPOEDIOJ; // 0x10
    ::RPG::GameCore::GameEntity* KDKBMOMJIOH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA7B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALKJGAHAHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALKJGAHAHC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xBA7B5F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALKJGAHAHC_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALKJGAHAHC_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AALKJGAHAHC) == 0x20, "AALKJGAHAHC size mismatch");
static_assert(offsetof(AALKJGAHAHC, NGBAPOEDIOJ) == 0x10, "AALKJGAHAHC.NGBAPOEDIOJ offset mismatch");
static_assert(offsetof(AALKJGAHAHC, KDKBMOMJIOH) == 0x18, "AALKJGAHAHC.KDKBMOMJIOH offset mismatch");
UNITYSDK_DIAG_POP
