#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KHLDHMFKOCP_AGKMPNADFKK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8DA820)

namespace offsets {
struct KHLDHMFKOCP__AGKMPNADFKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44707u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIKPBGDIABO = 0x10u;
    static constexpr ::std::size_t kField_JFNHKEKIDKJ = 0x18u;
    static constexpr ::std::size_t kField_NPHAJEKCBKF = 0x1Cu;
    static constexpr ::std::size_t kField_LDFEJAAOLKB = 0x20u;
    static constexpr ::std::size_t kField_BNCODJLHDMN = 0x24u;
    static constexpr ::std::size_t kField_GHEPAPDGJLK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8DA820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHLDHMFKOCP__AGKMPNADFKK_TypeDefinitionIndex = 44707u;
#pragma pack(push, 1)
class KHLDHMFKOCP__AGKMPNADFKK : public ::Il2CppObject {
public:
    ::NAGIOAKDDMJ* CIKPBGDIABO; // 0x10
    ::System::Boolean JFNHKEKIDKJ; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 NPHAJEKCBKF; // 0x1C
    ::System::UInt32 LDFEJAAOLKB; // 0x20
    ::System::UInt32 BNCODJLHDMN; // 0x24
    ::System::UInt32 GHEPAPDGJLK; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8DA820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHLDHMFKOCP_AGKMPNADFKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHLDHMFKOCP_AGKMPNADFKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHLDHMFKOCP__AGKMPNADFKK) == 0x30, "KHLDHMFKOCP__AGKMPNADFKK size mismatch");
static_assert(offsetof(KHLDHMFKOCP__AGKMPNADFKK, CIKPBGDIABO) == 0x10, "KHLDHMFKOCP__AGKMPNADFKK.CIKPBGDIABO offset mismatch");
static_assert(offsetof(KHLDHMFKOCP__AGKMPNADFKK, JFNHKEKIDKJ) == 0x18, "KHLDHMFKOCP__AGKMPNADFKK.JFNHKEKIDKJ offset mismatch");
static_assert(offsetof(KHLDHMFKOCP__AGKMPNADFKK, NPHAJEKCBKF) == 0x1C, "KHLDHMFKOCP__AGKMPNADFKK.NPHAJEKCBKF offset mismatch");
static_assert(offsetof(KHLDHMFKOCP__AGKMPNADFKK, LDFEJAAOLKB) == 0x20, "KHLDHMFKOCP__AGKMPNADFKK.LDFEJAAOLKB offset mismatch");
static_assert(offsetof(KHLDHMFKOCP__AGKMPNADFKK, BNCODJLHDMN) == 0x24, "KHLDHMFKOCP__AGKMPNADFKK.BNCODJLHDMN offset mismatch");
static_assert(offsetof(KHLDHMFKOCP__AGKMPNADFKK, GHEPAPDGJLK) == 0x28, "KHLDHMFKOCP__AGKMPNADFKK.GHEPAPDGJLK offset mismatch");
UNITYSDK_DIAG_POP
