#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_LOCALBOOKCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8DBF50)
#define RPG_GAMECORE_LOCALBOOKCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8DB790)

namespace RPG::GameCore {
namespace offsets {
struct LocalbookConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13345u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LocalBookImagePath = 0x10u;
    static constexpr ::std::size_t kField_BookDisplayType = 0x18u;
    static constexpr ::std::size_t kField_BookSeriesInsideID = 0x1Cu;
    static constexpr ::std::size_t kField_BookContent = 0x20u;
    static constexpr ::std::size_t kField_BookID = 0x30u;
    static constexpr ::std::size_t kField_BookSeriesID = 0x34u;
    static constexpr ::std::size_t kField_BookInsideName = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8DBF50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8DB790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalbookConfigRow_TypeDefinitionIndex = 13345u;
#pragma pack(push, 1)
class LocalbookConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* LocalBookImagePath; // 0x10
    ::System::UInt32 BookDisplayType; // 0x18
    ::System::UInt32 BookSeriesInsideID; // 0x1C
    ::RPG::Client::TextID BookContent; // 0x20
    ::System::UInt32 BookID; // 0x30
    ::System::UInt32 BookSeriesID; // 0x34
    ::RPG::Client::TextID BookInsideName; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8DBF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCALBOOKCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCALBOOKCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LocalbookConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8DB790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LocalbookConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCALBOOKCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LocalbookConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCALBOOKCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalbookConfigRow) == 0x48, "LocalbookConfigRow size mismatch");
static_assert(offsetof(LocalbookConfigRow, LocalBookImagePath) == 0x10, "LocalbookConfigRow.LocalBookImagePath offset mismatch");
static_assert(offsetof(LocalbookConfigRow, BookDisplayType) == 0x18, "LocalbookConfigRow.BookDisplayType offset mismatch");
static_assert(offsetof(LocalbookConfigRow, BookSeriesInsideID) == 0x1C, "LocalbookConfigRow.BookSeriesInsideID offset mismatch");
static_assert(offsetof(LocalbookConfigRow, BookContent) == 0x20, "LocalbookConfigRow.BookContent offset mismatch");
static_assert(offsetof(LocalbookConfigRow, BookID) == 0x30, "LocalbookConfigRow.BookID offset mismatch");
static_assert(offsetof(LocalbookConfigRow, BookSeriesID) == 0x34, "LocalbookConfigRow.BookSeriesID offset mismatch");
static_assert(offsetof(LocalbookConfigRow, BookInsideName) == 0x38, "LocalbookConfigRow.BookInsideName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
