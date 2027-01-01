#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define HIPPLENBUILDERSTATUS_STAT_CTOR_OFFSET UNITYSDK_OFFSET(0x178D7800)
#define HIPPLENBUILDERSTATUS_STAT_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x178D7820)
#define HIPPLENBUILDERSTATUS_STAT_GET_NAME_OFFSET UNITYSDK_OFFSET(0x178D82E0)
#define HIPPLENBUILDERSTATUS_STAT_GET_NAMENEG_OFFSET UNITYSDK_OFFSET(0x178D8330)
#define HIPPLENBUILDERSTATUS_STAT_GET_RANGE_OFFSET UNITYSDK_OFFSET(0x178D8380)
#define HIPPLENBUILDERSTATUS_STAT_GET_NEXTGRADEMIN_OFFSET UNITYSDK_OFFSET(0x178D83D0)
#define HIPPLENBUILDERSTATUS_STAT_GET_WARNINGVALUE_OFFSET UNITYSDK_OFFSET(0x178D8590)
#define HIPPLENBUILDERSTATUS_STAT_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0x178D85E0)
#define HIPPLENBUILDERSTATUS_STAT_GET_GRADECONFIGS_OFFSET UNITYSDK_OFFSET(0x178D8630)
#define HIPPLENBUILDERSTATUS_STAT_GET_NORMALIZEDVALUE_OFFSET UNITYSDK_OFFSET(0x178D8680)
#define HIPPLENBUILDERSTATUS_STAT_CONHLPHNAEL_OFFSET UNITYSDK_OFFSET(0x178D7870)
#define HIPPLENBUILDERSTATUS_STAT_DHEMFBMKKAI_OFFSET UNITYSDK_OFFSET(0x178D7FA0)
#define HIPPLENBUILDERSTATUS_STAT_PNCEALKCNJK_OFFSET UNITYSDK_OFFSET(0x178D8420)

namespace offsets {
struct HipplenBuilderStatus__Stat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49083u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__config = 0x10u;
    static constexpr ::std::size_t kField_Value = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178D7800u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x178D7820u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x178D82E0u;
    static constexpr ::std::uintptr_t kRva_get_NameNeg = 0x178D8330u;
    static constexpr ::std::uintptr_t kRva_get_Range = 0x178D8380u;
    static constexpr ::std::uintptr_t kRva_get_NextGradeMin = 0x178D83D0u;
    static constexpr ::std::uintptr_t kRva_get_WarningValue = 0x178D8590u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0x178D85E0u;
    static constexpr ::std::uintptr_t kRva_get_GradeConfigs = 0x178D8630u;
    static constexpr ::std::uintptr_t kRva_get_NormalizedValue = 0x178D8680u;
    static constexpr ::std::uintptr_t kRva_CONHLPHNAEL = 0x178D7870u;
    static constexpr ::std::uintptr_t kRva_DHEMFBMKKAI = 0x178D7FA0u;
    static constexpr ::std::uintptr_t kRva_PNCEALKCNJK = 0x178D8420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenBuilderStatus__Stat_TypeDefinitionIndex = 49083u;
#pragma pack(push, 1)
class HipplenBuilderStatus__Stat : public ::Il2CppObject {
public:
    ::HipplenBuilderStatusAsset__StatConfig* _config; // 0x10
    ::System::Int32 Value; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HipplenBuilderStatusAsset__StatConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178D7800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HipplenBuilderStatusAsset__StatConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_STAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HipplenBuilderStatusAsset__StatConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_STAT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::HipplenBuilderStatus__StatType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x178D7820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::HipplenBuilderStatus__StatType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_STAT_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HipplenBuilderStatus__StatType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_STAT_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x178D82E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_STAT_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_STAT_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NameNeg = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameNeg { static constexpr ::std::uintptr_t rva = 0x178D8330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameNeg"; using Fn = Fn_get_NameNeg; };
    ::System::String* get_NameNeg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_STAT_GET_NAMENEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_STAT_GET_NAMENEG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Range = ::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*);
    struct Hook_get_Range { static constexpr ::std::uintptr_t rva = 0x178D8380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Range"; using Fn = Fn_get_Range; };
    ::UnityEngine::Vector2Int get_Range(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_STAT_GET_RANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_STAT_GET_RANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextGradeMin = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextGradeMin { static constexpr ::std::uintptr_t rva = 0x178D83D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextGradeMin"; using Fn = Fn_get_NextGradeMin; };
    ::System::Int32 get_NextGradeMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_STAT_GET_NEXTGRADEMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_STAT_GET_NEXTGRADEMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WarningValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WarningValue { static constexpr ::std::uintptr_t rva = 0x178D8590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WarningValue"; using Fn = Fn_get_WarningValue; };
    ::System::Int32 get_WarningValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_STAT_GET_WARNINGVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_STAT_GET_WARNINGVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0x178D85E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_STAT_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_STAT_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GradeConfigs = ::Il2CppList<::HipplenBuilderStatusAsset__StatGradeConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GradeConfigs { static constexpr ::std::uintptr_t rva = 0x178D8630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GradeConfigs"; using Fn = Fn_get_GradeConfigs; };
    ::Il2CppList<::HipplenBuilderStatusAsset__StatGradeConfig*>* get_GradeConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_STAT_GET_GRADECONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HipplenBuilderStatusAsset__StatGradeConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_STAT_GET_GRADECONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NormalizedValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_NormalizedValue { static constexpr ::std::uintptr_t rva = 0x178D8680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NormalizedValue"; using Fn = Fn_get_NormalizedValue; };
    ::System::Single get_NormalizedValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_STAT_GET_NORMALIZEDVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_STAT_GET_NORMALIZEDVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CONHLPHNAEL = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CONHLPHNAEL { static constexpr ::std::uintptr_t rva = 0x178D7870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CONHLPHNAEL"; using Fn = Fn_CONHLPHNAEL; };
    ::System::Void CONHLPHNAEL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_STAT_CONHLPHNAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_STAT_CONHLPHNAEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHEMFBMKKAI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_DHEMFBMKKAI { static constexpr ::std::uintptr_t rva = 0x178D7FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHEMFBMKKAI"; using Fn = Fn_DHEMFBMKKAI; };
    ::System::String* DHEMFBMKKAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_STAT_DHEMFBMKKAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_STAT_DHEMFBMKKAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNCEALKCNJK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PNCEALKCNJK { static constexpr ::std::uintptr_t rva = 0x178D8420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNCEALKCNJK"; using Fn = Fn_PNCEALKCNJK; };
    ::System::Int32 PNCEALKCNJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_STAT_PNCEALKCNJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_STAT_PNCEALKCNJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenBuilderStatus__Stat) == 0x20, "HipplenBuilderStatus__Stat size mismatch");
static_assert(offsetof(HipplenBuilderStatus__Stat, _config) == 0x10, "HipplenBuilderStatus__Stat._config offset mismatch");
static_assert(offsetof(HipplenBuilderStatus__Stat, Value) == 0x18, "HipplenBuilderStatus__Stat.Value offset mismatch");
UNITYSDK_DIAG_POP
