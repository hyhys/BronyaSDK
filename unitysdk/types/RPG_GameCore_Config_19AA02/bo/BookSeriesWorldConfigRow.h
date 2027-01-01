#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_BOOKSERIESWORLDCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F530A30)
#define RPG_GAMECORE_BOOKSERIESWORLDCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F530840)

namespace RPG::GameCore {
namespace offsets {
struct BookSeriesWorldConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13341u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BookSeriesWorldIconPath = 0x10u;
    static constexpr ::std::size_t kField_BookSeriesWorldBackgroundPath = 0x18u;
    static constexpr ::std::size_t kField_BookSeriesWorldTextmapID = 0x20u;
    static constexpr ::std::size_t kField_BookSeriesWorld = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F530A30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F530840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BookSeriesWorldConfigRow_TypeDefinitionIndex = 13341u;
#pragma pack(push, 1)
class BookSeriesWorldConfigRow : public ::Il2CppObject {
public:
    ::System::String* BookSeriesWorldIconPath; // 0x10
    ::System::String* BookSeriesWorldBackgroundPath; // 0x18
    ::RPG::Client::TextID BookSeriesWorldTextmapID; // 0x20
    ::System::UInt32 BookSeriesWorld; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F530A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOKSERIESWORLDCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOKSERIESWORLDCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BookSeriesWorldConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F530840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BookSeriesWorldConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOKSERIESWORLDCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BookSeriesWorldConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOKSERIESWORLDCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BookSeriesWorldConfigRow) == 0x38, "BookSeriesWorldConfigRow size mismatch");
static_assert(offsetof(BookSeriesWorldConfigRow, BookSeriesWorldIconPath) == 0x10, "BookSeriesWorldConfigRow.BookSeriesWorldIconPath offset mismatch");
static_assert(offsetof(BookSeriesWorldConfigRow, BookSeriesWorldBackgroundPath) == 0x18, "BookSeriesWorldConfigRow.BookSeriesWorldBackgroundPath offset mismatch");
static_assert(offsetof(BookSeriesWorldConfigRow, BookSeriesWorldTextmapID) == 0x20, "BookSeriesWorldConfigRow.BookSeriesWorldTextmapID offset mismatch");
static_assert(offsetof(BookSeriesWorldConfigRow, BookSeriesWorld) == 0x30, "BookSeriesWorldConfigRow.BookSeriesWorld offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
