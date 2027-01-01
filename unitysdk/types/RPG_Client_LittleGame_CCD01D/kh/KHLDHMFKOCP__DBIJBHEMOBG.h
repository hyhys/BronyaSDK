#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KHLDHMFKOCP_DBIJBHEMOBG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8D74F0)

namespace offsets {
struct KHLDHMFKOCP__DBIJBHEMOBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44710u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIKPBGDIABO = 0x10u;
    static constexpr ::std::size_t kField_BNCODJLHDMN = 0x18u;
    static constexpr ::std::size_t kField_JFNHKEKIDKJ = 0x1Cu;
    static constexpr ::std::size_t kField_GHEPAPDGJLK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8D74F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHLDHMFKOCP__DBIJBHEMOBG_TypeDefinitionIndex = 44710u;
#pragma pack(push, 1)
class KHLDHMFKOCP__DBIJBHEMOBG : public ::Il2CppObject {
public:
    ::OELHAMANGBN* CIKPBGDIABO; // 0x10
    ::System::UInt32 BNCODJLHDMN; // 0x18
    ::System::Boolean JFNHKEKIDKJ; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 GHEPAPDGJLK; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8D74F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHLDHMFKOCP_DBIJBHEMOBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHLDHMFKOCP_DBIJBHEMOBG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHLDHMFKOCP__DBIJBHEMOBG) == 0x28, "KHLDHMFKOCP__DBIJBHEMOBG size mismatch");
static_assert(offsetof(KHLDHMFKOCP__DBIJBHEMOBG, CIKPBGDIABO) == 0x10, "KHLDHMFKOCP__DBIJBHEMOBG.CIKPBGDIABO offset mismatch");
static_assert(offsetof(KHLDHMFKOCP__DBIJBHEMOBG, BNCODJLHDMN) == 0x18, "KHLDHMFKOCP__DBIJBHEMOBG.BNCODJLHDMN offset mismatch");
static_assert(offsetof(KHLDHMFKOCP__DBIJBHEMOBG, JFNHKEKIDKJ) == 0x1C, "KHLDHMFKOCP__DBIJBHEMOBG.JFNHKEKIDKJ offset mismatch");
static_assert(offsetof(KHLDHMFKOCP__DBIJBHEMOBG, GHEPAPDGJLK) == 0x20, "KHLDHMFKOCP__DBIJBHEMOBG.GHEPAPDGJLK offset mismatch");
UNITYSDK_DIAG_POP
