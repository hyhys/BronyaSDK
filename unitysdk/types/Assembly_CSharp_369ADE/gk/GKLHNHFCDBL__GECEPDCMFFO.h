#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKLHNHFCDBL_GECEPDCMFFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1753F9A0)

namespace offsets {
struct GKLHNHFCDBL__GECEPDCMFFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70927u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EssentialFormulaIDs = 0x10u;
    static constexpr ::std::size_t kField_Author = 0x18u;
    static constexpr ::std::size_t kField_Title = 0x20u;
    static constexpr ::std::size_t kField_BuildRefID = 0x28u;
    static constexpr ::std::size_t kField_OptionalFormulaIDs = 0x30u;
    static constexpr ::std::size_t kField_EssentialHexMiracleIDs = 0x38u;
    static constexpr ::std::size_t kField_Language = 0x40u;
    static constexpr ::std::size_t kField_Teams = 0x48u;
    static constexpr ::std::size_t kField_OptionalHexMiracleIDs = 0x50u;
    static constexpr ::std::size_t kField_GameVersion = 0x58u;
    static constexpr ::std::size_t kField_AppliedCountForSort = 0x60u;
    static constexpr ::std::size_t kField_WeightForSort = 0x68u;
    static constexpr ::std::size_t kField_FavoriteCountForSort = 0x70u;
    static constexpr ::std::size_t kField_LikeCountForSort = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1753F9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKLHNHFCDBL__GECEPDCMFFO_TypeDefinitionIndex = 70927u;
#pragma pack(push, 1)
class GKLHNHFCDBL__GECEPDCMFFO : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* EssentialFormulaIDs; // 0x10
    ::System::String* Author; // 0x18
    ::System::String* Title; // 0x20
    ::System::String* BuildRefID; // 0x28
    ::Il2CppArray<::System::UInt32>* OptionalFormulaIDs; // 0x30
    ::Il2CppArray<::System::UInt32>* EssentialHexMiracleIDs; // 0x38
    ::System::String* Language; // 0x40
    ::Il2CppArray<::Il2CppArray<::GKLHNHFCDBL__MHGCFPMJDPE*>*>* Teams; // 0x48
    ::Il2CppArray<::System::UInt32>* OptionalHexMiracleIDs; // 0x50
    ::System::UInt32 GameVersion; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::System::UInt64 AppliedCountForSort; // 0x60
    ::System::Double WeightForSort; // 0x68
    ::System::UInt64 FavoriteCountForSort; // 0x70
    ::System::UInt64 LikeCountForSort; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1753F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKLHNHFCDBL_GECEPDCMFFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKLHNHFCDBL_GECEPDCMFFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKLHNHFCDBL__GECEPDCMFFO) == 0x80, "GKLHNHFCDBL__GECEPDCMFFO size mismatch");
static_assert(offsetof(GKLHNHFCDBL__GECEPDCMFFO, EssentialFormulaIDs) == 0x10, "GKLHNHFCDBL__GECEPDCMFFO.EssentialFormulaIDs offset mismatch");
static_assert(offsetof(GKLHNHFCDBL__GECEPDCMFFO, Author) == 0x18, "GKLHNHFCDBL__GECEPDCMFFO.Author offset mismatch");
static_assert(offsetof(GKLHNHFCDBL__GECEPDCMFFO, Title) == 0x20, "GKLHNHFCDBL__GECEPDCMFFO.Title offset mismatch");
static_assert(offsetof(GKLHNHFCDBL__GECEPDCMFFO, BuildRefID) == 0x28, "GKLHNHFCDBL__GECEPDCMFFO.BuildRefID offset mismatch");
static_assert(offsetof(GKLHNHFCDBL__GECEPDCMFFO, OptionalFormulaIDs) == 0x30, "GKLHNHFCDBL__GECEPDCMFFO.OptionalFormulaIDs offset mismatch");
static_assert(offsetof(GKLHNHFCDBL__GECEPDCMFFO, EssentialHexMiracleIDs) == 0x38, "GKLHNHFCDBL__GECEPDCMFFO.EssentialHexMiracleIDs offset mismatch");
static_assert(offsetof(GKLHNHFCDBL__GECEPDCMFFO, Language) == 0x40, "GKLHNHFCDBL__GECEPDCMFFO.Language offset mismatch");
static_assert(offsetof(GKLHNHFCDBL__GECEPDCMFFO, Teams) == 0x48, "GKLHNHFCDBL__GECEPDCMFFO.Teams offset mismatch");
static_assert(offsetof(GKLHNHFCDBL__GECEPDCMFFO, OptionalHexMiracleIDs) == 0x50, "GKLHNHFCDBL__GECEPDCMFFO.OptionalHexMiracleIDs offset mismatch");
static_assert(offsetof(GKLHNHFCDBL__GECEPDCMFFO, GameVersion) == 0x58, "GKLHNHFCDBL__GECEPDCMFFO.GameVersion offset mismatch");
static_assert(offsetof(GKLHNHFCDBL__GECEPDCMFFO, AppliedCountForSort) == 0x60, "GKLHNHFCDBL__GECEPDCMFFO.AppliedCountForSort offset mismatch");
static_assert(offsetof(GKLHNHFCDBL__GECEPDCMFFO, WeightForSort) == 0x68, "GKLHNHFCDBL__GECEPDCMFFO.WeightForSort offset mismatch");
static_assert(offsetof(GKLHNHFCDBL__GECEPDCMFFO, FavoriteCountForSort) == 0x70, "GKLHNHFCDBL__GECEPDCMFFO.FavoriteCountForSort offset mismatch");
static_assert(offsetof(GKLHNHFCDBL__GECEPDCMFFO, LikeCountForSort) == 0x78, "GKLHNHFCDBL__GECEPDCMFFO.LikeCountForSort offset mismatch");
UNITYSDK_DIAG_POP
