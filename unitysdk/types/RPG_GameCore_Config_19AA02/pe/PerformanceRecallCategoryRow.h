#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PERFORMANCERECALLCATEGORYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9C24D0)
#define RPG_GAMECORE_PERFORMANCERECALLCATEGORYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9C17D0)

namespace RPG::GameCore {
namespace offsets {
struct PerformanceRecallCategoryRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14860u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_Category = 0x18u;
    static constexpr ::std::size_t kField_isSubCategory = 0x28u;
    static constexpr ::std::size_t kField_CategoryID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9C24D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9C17D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceRecallCategoryRow_TypeDefinitionIndex = 14860u;
#pragma pack(push, 1)
class PerformanceRecallCategoryRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::RPG::Client::TextID Category; // 0x18
    ::System::Boolean isSubCategory; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 CategoryID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9C24D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCERECALLCATEGORYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCERECALLCATEGORYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceRecallCategoryRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9C17D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceRecallCategoryRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCERECALLCATEGORYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceRecallCategoryRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCERECALLCATEGORYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceRecallCategoryRow) == 0x30, "PerformanceRecallCategoryRow size mismatch");
static_assert(offsetof(PerformanceRecallCategoryRow, IconPath) == 0x10, "PerformanceRecallCategoryRow.IconPath offset mismatch");
static_assert(offsetof(PerformanceRecallCategoryRow, Category) == 0x18, "PerformanceRecallCategoryRow.Category offset mismatch");
static_assert(offsetof(PerformanceRecallCategoryRow, isSubCategory) == 0x28, "PerformanceRecallCategoryRow.isSubCategory offset mismatch");
static_assert(offsetof(PerformanceRecallCategoryRow, CategoryID) == 0x2C, "PerformanceRecallCategoryRow.CategoryID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
