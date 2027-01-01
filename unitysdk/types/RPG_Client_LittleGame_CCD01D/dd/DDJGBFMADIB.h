#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DDJGBFMADIB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA4CA40)
#define DDJGBFMADIB_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA4C9F0)

namespace offsets {
struct DDJGBFMADIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45143u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBAJEKMJFHH = 0x10u;
    static constexpr ::std::size_t kField_NHJMKDHJNJE = 0x18u;
    static constexpr ::std::size_t kField_JJBOJONHNHJ = 0x1Cu;
    static constexpr ::std::size_t kField_EAGMNGIMPNG = 0x20u;
    static constexpr ::std::size_t kField_JEJEAABCFLB = 0x24u;
    static constexpr ::std::size_t kField_FPDBMNIGPCB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA4CA40u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA4C9F0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDJGBFMADIB_TypeDefinitionIndex = 45143u;
#pragma pack(push, 1)
class DDJGBFMADIB : public ::Il2CppObject {
public:
    ::RPG::GameCore::MiniGameCollectCoin_CurveConfig* LBAJEKMJFHH; // 0x10
    ::System::Single NHJMKDHJNJE; // 0x18
    ::System::Single JJBOJONHNHJ; // 0x1C
    ::System::Single EAGMNGIMPNG; // 0x20
    ::System::Single JEJEAABCFLB; // 0x24
    ::System::Boolean FPDBMNIGPCB; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA4CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJGBFMADIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJGBFMADIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA4C9F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJGBFMADIB_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJGBFMADIB_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDJGBFMADIB) == 0x30, "DDJGBFMADIB size mismatch");
static_assert(offsetof(DDJGBFMADIB, LBAJEKMJFHH) == 0x10, "DDJGBFMADIB.LBAJEKMJFHH offset mismatch");
static_assert(offsetof(DDJGBFMADIB, NHJMKDHJNJE) == 0x18, "DDJGBFMADIB.NHJMKDHJNJE offset mismatch");
static_assert(offsetof(DDJGBFMADIB, JJBOJONHNHJ) == 0x1C, "DDJGBFMADIB.JJBOJONHNHJ offset mismatch");
static_assert(offsetof(DDJGBFMADIB, EAGMNGIMPNG) == 0x20, "DDJGBFMADIB.EAGMNGIMPNG offset mismatch");
static_assert(offsetof(DDJGBFMADIB, JEJEAABCFLB) == 0x24, "DDJGBFMADIB.JEJEAABCFLB offset mismatch");
static_assert(offsetof(DDJGBFMADIB, FPDBMNIGPCB) == 0x28, "DDJGBFMADIB.FPDBMNIGPCB offset mismatch");
UNITYSDK_DIAG_POP
