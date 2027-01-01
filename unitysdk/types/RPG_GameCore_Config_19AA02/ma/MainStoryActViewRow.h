#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MAINSTORYACTVIEWROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8EBA50)
#define RPG_GAMECORE_MAINSTORYACTVIEWROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8EB240)

namespace RPG::GameCore {
namespace offsets {
struct MainStoryActViewRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14520u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BannerPicPath = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_SortID = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x2Cu;
    static constexpr ::std::size_t kField_IsCompletionOverride = 0x30u;
    static constexpr ::std::size_t kField_IsCompleted = 0x34u;
    static constexpr ::std::size_t kField_ChronicleChapterName = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8EBA50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8EB240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MainStoryActViewRow_TypeDefinitionIndex = 14520u;
#pragma pack(push, 1)
class MainStoryActViewRow : public ::Il2CppObject {
public:
    ::System::String* BannerPicPath; // 0x10
    ::RPG::Client::TextID Name; // 0x18
    ::System::UInt32 SortID; // 0x28
    ::System::UInt32 ID; // 0x2C
    ::System::UInt32 IsCompletionOverride; // 0x30
    ::System::UInt32 IsCompleted; // 0x34
    ::RPG::Client::TextID ChronicleChapterName; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8EBA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAINSTORYACTVIEWROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAINSTORYACTVIEWROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MainStoryActViewRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8EB240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MainStoryActViewRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAINSTORYACTVIEWROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MainStoryActViewRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAINSTORYACTVIEWROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MainStoryActViewRow) == 0x48, "MainStoryActViewRow size mismatch");
static_assert(offsetof(MainStoryActViewRow, BannerPicPath) == 0x10, "MainStoryActViewRow.BannerPicPath offset mismatch");
static_assert(offsetof(MainStoryActViewRow, Name) == 0x18, "MainStoryActViewRow.Name offset mismatch");
static_assert(offsetof(MainStoryActViewRow, SortID) == 0x28, "MainStoryActViewRow.SortID offset mismatch");
static_assert(offsetof(MainStoryActViewRow, ID) == 0x2C, "MainStoryActViewRow.ID offset mismatch");
static_assert(offsetof(MainStoryActViewRow, IsCompletionOverride) == 0x30, "MainStoryActViewRow.IsCompletionOverride offset mismatch");
static_assert(offsetof(MainStoryActViewRow, IsCompleted) == 0x34, "MainStoryActViewRow.IsCompleted offset mismatch");
static_assert(offsetof(MainStoryActViewRow, ChronicleChapterName) == 0x38, "MainStoryActViewRow.ChronicleChapterName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
