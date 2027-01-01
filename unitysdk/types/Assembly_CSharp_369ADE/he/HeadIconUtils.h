#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HEADICONUTILS_GETHEADICONDATALIST_OFFSET UNITYSDK_OFFSET(0xE6DD900)
#define RPG_CLIENT_HEADICONUTILS_GETHEADICONDISPLAYDATALIST_OFFSET UNITYSDK_OFFSET(0xE6DD990)
#define RPG_CLIENT_HEADICONUTILS_GETSORTEDHEADICONDISPLAYDATALIST_OFFSET UNITYSDK_OFFSET(0xE6DDB90)
#define RPG_CLIENT_HEADICONUTILS_SORTHEADICONDISPLAYDATALIST_OFFSET UNITYSDK_OFFSET(0xE6DDBF0)
#define RPG_CLIENT_HEADICONUTILS_GETSORTEDHEADICONDATALIST_OFFSET UNITYSDK_OFFSET(0xE6DDDB0)
#define RPG_CLIENT_HEADICONUTILS_ISHEADICONNEW_OFFSET UNITYSDK_OFFSET(0xE6DD810)
#define RPG_CLIENT_HEADICONUTILS_RECORDHEADICONCLICK_OFFSET UNITYSDK_OFFSET(0xE6DE0E0)
#define RPG_CLIENT_HEADICONUTILS_RECORDALLHEADICONSEEN_OFFSET UNITYSDK_OFFSET(0xE6DE280)

namespace RPG::Client {
namespace offsets {
struct HeadIconUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68763u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetHeadIconDataList = 0xE6DD900u;
    static constexpr ::std::uintptr_t kRva_GetHeadIconDisplayDataList = 0xE6DD990u;
    static constexpr ::std::uintptr_t kRva_GetSortedHeadIconDisplayDataList = 0xE6DDB90u;
    static constexpr ::std::uintptr_t kRva_SortHeadIconDisplayDataList = 0xE6DDBF0u;
    static constexpr ::std::uintptr_t kRva_GetSortedHeadIconDataList = 0xE6DDDB0u;
    static constexpr ::std::uintptr_t kRva_IsHeadIconNew = 0xE6DD810u;
    static constexpr ::std::uintptr_t kRva_RecordHeadIconClick = 0xE6DE0E0u;
    static constexpr ::std::uintptr_t kRva_RecordAllHeadIconSeen = 0xE6DE280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeadIconUtils_TypeDefinitionIndex = 68763u;
#pragma pack(push, 1)
class HeadIconUtils : public ::Il2CppObject {
public:
    using SortInfo = ::RPG::Client::HeadIconUtils__SortInfo;
    using u_u_c = ::RPG::Client::HeadIconUtils__u_u_c;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::HeadIconUtils__u_u_c_u_DisplayClass5_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetHeadIconDataList = ::Il2CppList<::RPG::Client::ItemData*>* (*)(const ::MethodInfo*);
    struct Hook_GetHeadIconDataList { static constexpr ::std::uintptr_t rva = 0xE6DD900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHeadIconDataList"; using Fn = Fn_GetHeadIconDataList; };
    static ::Il2CppList<::RPG::Client::ItemData*>* GetHeadIconDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEADICONUTILS_GETHEADICONDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemData*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEADICONUTILS_GETHEADICONDATALIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetHeadIconDisplayDataList = ::Il2CppList<::RPG::Client::HeadIconDisplayData*>* (*)(const ::MethodInfo*);
    struct Hook_GetHeadIconDisplayDataList { static constexpr ::std::uintptr_t rva = 0xE6DD990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHeadIconDisplayDataList"; using Fn = Fn_GetHeadIconDisplayDataList; };
    static ::Il2CppList<::RPG::Client::HeadIconDisplayData*>* GetHeadIconDisplayDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEADICONUTILS_GETHEADICONDISPLAYDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::HeadIconDisplayData*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEADICONUTILS_GETHEADICONDISPLAYDATALIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSortedHeadIconDisplayDataList = ::Il2CppList<::RPG::Client::HeadIconDisplayData*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetSortedHeadIconDisplayDataList { static constexpr ::std::uintptr_t rva = 0xE6DDB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedHeadIconDisplayDataList"; using Fn = Fn_GetSortedHeadIconDisplayDataList; };
    static ::Il2CppList<::RPG::Client::HeadIconDisplayData*>* GetSortedHeadIconDisplayDataList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEADICONUTILS_GETSORTEDHEADICONDISPLAYDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::HeadIconDisplayData*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEADICONUTILS_GETSORTEDHEADICONDISPLAYDATALIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SortHeadIconDisplayDataList = ::System::Void (*)(::Il2CppList<::RPG::Client::HeadIconDisplayData*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SortHeadIconDisplayDataList { static constexpr ::std::uintptr_t rva = 0xE6DDBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortHeadIconDisplayDataList"; using Fn = Fn_SortHeadIconDisplayDataList; };
    static ::System::Void SortHeadIconDisplayDataList(::Il2CppList<::RPG::Client::HeadIconDisplayData*>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEADICONUTILS_SORTHEADICONDISPLAYDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::Client::HeadIconDisplayData*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEADICONUTILS_SORTHEADICONDISPLAYDATALIST_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSortedHeadIconDataList = ::Il2CppList<::RPG::Client::ItemData*>* (*)(const ::MethodInfo*);
    struct Hook_GetSortedHeadIconDataList { static constexpr ::std::uintptr_t rva = 0xE6DDDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedHeadIconDataList"; using Fn = Fn_GetSortedHeadIconDataList; };
    static ::Il2CppList<::RPG::Client::ItemData*>* GetSortedHeadIconDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEADICONUTILS_GETSORTEDHEADICONDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemData*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEADICONUTILS_GETSORTEDHEADICONDATALIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsHeadIconNew = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsHeadIconNew { static constexpr ::std::uintptr_t rva = 0xE6DD810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHeadIconNew"; using Fn = Fn_IsHeadIconNew; };
    static ::System::Boolean IsHeadIconNew(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEADICONUTILS_ISHEADICONNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEADICONUTILS_ISHEADICONNEW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RecordHeadIconClick = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_RecordHeadIconClick { static constexpr ::std::uintptr_t rva = 0xE6DE0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordHeadIconClick"; using Fn = Fn_RecordHeadIconClick; };
    static ::System::Void RecordHeadIconClick(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEADICONUTILS_RECORDHEADICONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEADICONUTILS_RECORDHEADICONCLICK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RecordAllHeadIconSeen = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RecordAllHeadIconSeen { static constexpr ::std::uintptr_t rva = 0xE6DE280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordAllHeadIconSeen"; using Fn = Fn_RecordAllHeadIconSeen; };
    static ::System::Void RecordAllHeadIconSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEADICONUTILS_RECORDALLHEADICONSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEADICONUTILS_RECORDALLHEADICONSEEN_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeadIconUtils) == 0x10, "HeadIconUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
