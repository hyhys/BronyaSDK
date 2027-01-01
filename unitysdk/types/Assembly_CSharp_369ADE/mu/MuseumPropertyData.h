#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MUSEUMPROPERTYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xED0BEB0)
#define RPG_CLIENT_MUSEUMPROPERTYDATA_GET_PREVIEWCURNUM_OFFSET UNITYSDK_OFFSET(0xED0BC60)
#define RPG_CLIENT_MUSEUMPROPERTYDATA_GET_PREVIEWMAXNUM_OFFSET UNITYSDK_OFFSET(0xED0BCC0)
#define RPG_CLIENT_MUSEUMPROPERTYDATA_GET_CANUPDATE_OFFSET UNITYSDK_OFFSET(0xED0BD20)
#define RPG_CLIENT_MUSEUMPROPERTYDATA_ISMAX_OFFSET UNITYSDK_OFFSET(0xED03500)
#define RPG_CLIENT_MUSEUMPROPERTYDATA_CLEARPREVIEWDATA_OFFSET UNITYSDK_OFFSET(0xED0BD70)
#define RPG_CLIENT_MUSEUMPROPERTYDATA_CLEARALLDATA_OFFSET UNITYSDK_OFFSET(0xED0BDD0)
#define RPG_CLIENT_MUSEUMPROPERTYDATA_COPYTO_OFFSET UNITYSDK_OFFSET(0xED0BE30)

namespace RPG::Client {
namespace offsets {
struct MuseumPropertyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69459u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AddMaxNum = 0x10u;
    static constexpr ::std::size_t kField_Level = 0x14u;
    static constexpr ::std::size_t kField_MaxNum = 0x18u;
    static constexpr ::std::size_t kField_MaxLevel = 0x1Cu;
    static constexpr ::std::size_t kField_IsAddMaxNumMinus = 0x20u;
    static constexpr ::std::size_t kField_IsJustMax = 0x21u;
    static constexpr ::std::size_t kField_IsJustAdd = 0x22u;
    static constexpr ::std::size_t kField_IsAddCurNumMinus = 0x23u;
    static constexpr ::std::size_t kField_AddCurNum = 0x24u;
    static constexpr ::std::size_t kField_UpdateCost = 0x28u;
    static constexpr ::std::size_t kField_CurNum = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED0BEB0u;
    static constexpr ::std::uintptr_t kRva_get_PreviewCurNum = 0xED0BC60u;
    static constexpr ::std::uintptr_t kRva_get_PreviewMaxNum = 0xED0BCC0u;
    static constexpr ::std::uintptr_t kRva_get_CanUpdate = 0xED0BD20u;
    static constexpr ::std::uintptr_t kRva_IsMax = 0xED03500u;
    static constexpr ::std::uintptr_t kRva_ClearPreviewData = 0xED0BD70u;
    static constexpr ::std::uintptr_t kRva_ClearAllData = 0xED0BDD0u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0xED0BE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumPropertyData_TypeDefinitionIndex = 69459u;
#pragma pack(push, 1)
class MuseumPropertyData : public ::Il2CppObject {
public:
    ::System::UInt32 AddMaxNum; // 0x10
    ::System::UInt32 Level; // 0x14
    ::System::UInt32 MaxNum; // 0x18
    ::System::UInt32 MaxLevel; // 0x1C
    ::System::Boolean IsAddMaxNumMinus; // 0x20
    ::System::Boolean IsJustMax; // 0x21
    ::System::Boolean IsJustAdd; // 0x22
    ::System::Boolean IsAddCurNumMinus; // 0x23
    ::System::UInt32 AddCurNum; // 0x24
    ::System::UInt32 UpdateCost; // 0x28
    ::System::UInt32 CurNum; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED0BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMPROPERTYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMPROPERTYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreviewCurNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewCurNum { static constexpr ::std::uintptr_t rva = 0xED0BC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviewCurNum"; using Fn = Fn_get_PreviewCurNum; };
    ::System::UInt32 get_PreviewCurNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMPROPERTYDATA_GET_PREVIEWCURNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMPROPERTYDATA_GET_PREVIEWCURNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreviewMaxNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewMaxNum { static constexpr ::std::uintptr_t rva = 0xED0BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviewMaxNum"; using Fn = Fn_get_PreviewMaxNum; };
    ::System::UInt32 get_PreviewMaxNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMPROPERTYDATA_GET_PREVIEWMAXNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMPROPERTYDATA_GET_PREVIEWMAXNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanUpdate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanUpdate { static constexpr ::std::uintptr_t rva = 0xED0BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanUpdate"; using Fn = Fn_get_CanUpdate; };
    ::System::Boolean get_CanUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMPROPERTYDATA_GET_CANUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMPROPERTYDATA_GET_CANUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsMax = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsMax { static constexpr ::std::uintptr_t rva = 0xED03500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMax"; using Fn = Fn_IsMax; };
    ::System::Boolean IsMax(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMPROPERTYDATA_ISMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMPROPERTYDATA_ISMAX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearPreviewData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearPreviewData { static constexpr ::std::uintptr_t rva = 0xED0BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPreviewData"; using Fn = Fn_ClearPreviewData; };
    ::System::Void ClearPreviewData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMPROPERTYDATA_CLEARPREVIEWDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMPROPERTYDATA_CLEARPREVIEWDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearAllData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllData { static constexpr ::std::uintptr_t rva = 0xED0BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllData"; using Fn = Fn_ClearAllData; };
    ::System::Void ClearAllData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMPROPERTYDATA_CLEARALLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMPROPERTYDATA_CLEARALLDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::RPG::Client::MuseumPropertyData*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0xED0BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::RPG::Client::MuseumPropertyData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMPROPERTYDATA_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MuseumPropertyData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMPROPERTYDATA_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumPropertyData) == 0x30, "MuseumPropertyData size mismatch");
static_assert(offsetof(MuseumPropertyData, AddMaxNum) == 0x10, "MuseumPropertyData.AddMaxNum offset mismatch");
static_assert(offsetof(MuseumPropertyData, Level) == 0x14, "MuseumPropertyData.Level offset mismatch");
static_assert(offsetof(MuseumPropertyData, MaxNum) == 0x18, "MuseumPropertyData.MaxNum offset mismatch");
static_assert(offsetof(MuseumPropertyData, MaxLevel) == 0x1C, "MuseumPropertyData.MaxLevel offset mismatch");
static_assert(offsetof(MuseumPropertyData, IsAddMaxNumMinus) == 0x20, "MuseumPropertyData.IsAddMaxNumMinus offset mismatch");
static_assert(offsetof(MuseumPropertyData, IsJustMax) == 0x21, "MuseumPropertyData.IsJustMax offset mismatch");
static_assert(offsetof(MuseumPropertyData, IsJustAdd) == 0x22, "MuseumPropertyData.IsJustAdd offset mismatch");
static_assert(offsetof(MuseumPropertyData, IsAddCurNumMinus) == 0x23, "MuseumPropertyData.IsAddCurNumMinus offset mismatch");
static_assert(offsetof(MuseumPropertyData, AddCurNum) == 0x24, "MuseumPropertyData.AddCurNum offset mismatch");
static_assert(offsetof(MuseumPropertyData, UpdateCost) == 0x28, "MuseumPropertyData.UpdateCost offset mismatch");
static_assert(offsetof(MuseumPropertyData, CurNum) == 0x2C, "MuseumPropertyData.CurNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
