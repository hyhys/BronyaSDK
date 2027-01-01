#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/AdventureAttackResult.h"

#define ILKJANNKCJO_CTOR_OFFSET UNITYSDK_OFFSET(0xBE71260)
#define ILKJANNKCJO_CLEAR_OFFSET UNITYSDK_OFFSET(0xBE71210)

namespace offsets {
struct ILKJANNKCJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60289u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBPLELHMGCM = 0x10u;
    static constexpr ::std::size_t kField_CIFLEKJAMHK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE71260u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xBE71210u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILKJANNKCJO_TypeDefinitionIndex = 60289u;
#pragma pack(push, 1)
class ILKJANNKCJO : public ::Il2CppObject {
public:
    ::RPG::GameCore::AdventureDyingParam* BBPLELHMGCM; // 0x10
    ::RPG::GameCore::AdventureAttackResult CIFLEKJAMHK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE71260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKJANNKCJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKJANNKCJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xBE71210u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKJANNKCJO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKJANNKCJO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILKJANNKCJO) == 0x20, "ILKJANNKCJO size mismatch");
static_assert(offsetof(ILKJANNKCJO, BBPLELHMGCM) == 0x10, "ILKJANNKCJO.BBPLELHMGCM offset mismatch");
static_assert(offsetof(ILKJANNKCJO, CIFLEKJAMHK) == 0x18, "ILKJANNKCJO.CIFLEKJAMHK offset mismatch");
UNITYSDK_DIAG_POP
