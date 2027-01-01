#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMIACDNCFJN_CTOR_OFFSET UNITYSDK_OFFSET(0xC78F5F0)
#define LMIACDNCFJN_CKKGEBFPKAE_OFFSET UNITYSDK_OFFSET(0xC78F610)

namespace offsets {
struct LMIACDNCFJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67425u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoleList = 0x10u;
    static constexpr ::std::size_t kField_Title = 0x18u;
    static constexpr ::std::size_t kField_UID = 0x20u;
    static constexpr ::std::size_t kField_CampID = 0x24u;
    static constexpr ::std::size_t kField_PlayerLevel = 0x28u;
    static constexpr ::std::size_t kField_DivisiionID = 0x2Cu;
    static constexpr ::std::size_t kField_ChapterID = 0x30u;
    static constexpr ::std::size_t kField_SectionID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC78F5F0u;
    static constexpr ::std::uintptr_t kRva_CKKGEBFPKAE = 0xC78F610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMIACDNCFJN_TypeDefinitionIndex = 67425u;
#pragma pack(push, 1)
class LMIACDNCFJN : public ::Il2CppObject {
public:
    using EBMJLJIIGDD = ::LMIACDNCFJN__EBMJLJIIGDD;
    using u_u_c = ::LMIACDNCFJN__u_u_c;
    ::Il2CppArray<::LMIACDNCFJN__EBMJLJIIGDD*>* RoleList; // 0x10
    ::System::String* Title; // 0x18
    ::System::UInt32 UID; // 0x20
    ::System::UInt32 CampID; // 0x24
    ::System::UInt32 PlayerLevel; // 0x28
    ::System::UInt32 DivisiionID; // 0x2C
    ::System::UInt32 ChapterID; // 0x30
    ::System::UInt32 SectionID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC78F5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIACDNCFJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIACDNCFJN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKKGEBFPKAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKKGEBFPKAE { static constexpr ::std::uintptr_t rva = 0xC78F610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKKGEBFPKAE"; using Fn = Fn_CKKGEBFPKAE; };
    ::System::Void CKKGEBFPKAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIACDNCFJN_CKKGEBFPKAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIACDNCFJN_CKKGEBFPKAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMIACDNCFJN) == 0x38, "LMIACDNCFJN size mismatch");
static_assert(offsetof(LMIACDNCFJN, RoleList) == 0x10, "LMIACDNCFJN.RoleList offset mismatch");
static_assert(offsetof(LMIACDNCFJN, Title) == 0x18, "LMIACDNCFJN.Title offset mismatch");
static_assert(offsetof(LMIACDNCFJN, UID) == 0x20, "LMIACDNCFJN.UID offset mismatch");
static_assert(offsetof(LMIACDNCFJN, CampID) == 0x24, "LMIACDNCFJN.CampID offset mismatch");
static_assert(offsetof(LMIACDNCFJN, PlayerLevel) == 0x28, "LMIACDNCFJN.PlayerLevel offset mismatch");
static_assert(offsetof(LMIACDNCFJN, DivisiionID) == 0x2C, "LMIACDNCFJN.DivisiionID offset mismatch");
static_assert(offsetof(LMIACDNCFJN, ChapterID) == 0x30, "LMIACDNCFJN.ChapterID offset mismatch");
static_assert(offsetof(LMIACDNCFJN, SectionID) == 0x34, "LMIACDNCFJN.SectionID offset mismatch");
UNITYSDK_DIAG_POP
