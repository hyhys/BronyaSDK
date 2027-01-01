#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SDKREPORT_ANALYZERRESULTFORMATTER_CTOR_OFFSET UNITYSDK_OFFSET(0xB9D3C40)
#define MIHOYO_SDK_SDKREPORT_ANALYZERRESULTFORMATTER_BUILDJSON_OFFSET UNITYSDK_OFFSET(0xB9D28F0)
#define MIHOYO_SDK_SDKREPORT_ANALYZERRESULTFORMATTER_BUILDJSON_OFFSET_2 UNITYSDK_OFFSET(0xB9D2C00)
#define MIHOYO_SDK_SDKREPORT_ANALYZERRESULTFORMATTER_CREATEEMPTYNOTE_OFFSET UNITYSDK_OFFSET(0xB9D2BC0)
#define MIHOYO_SDK_SDKREPORT_ANALYZERRESULTFORMATTER_FILLHEADERS_OFFSET UNITYSDK_OFFSET(0xB9D36F0)
#define MIHOYO_SDK_SDKREPORT_ANALYZERRESULTFORMATTER_ANALYZERRESULTTOJSON_OFFSET UNITYSDK_OFFSET(0xB9D2DD0)

namespace MiHoYo::SDK::SdkReport {
namespace offsets {
struct AnalyzerResultFormatter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48502u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9D3C40u;
    static constexpr ::std::uintptr_t kRva_BuildJSON = 0xB9D28F0u;
    static constexpr ::std::uintptr_t kRva_BuildJSON_2 = 0xB9D2C00u;
    static constexpr ::std::uintptr_t kRva_CreateEmptyNote = 0xB9D2BC0u;
    static constexpr ::std::uintptr_t kRva_FillHeaders = 0xB9D36F0u;
    static constexpr ::std::uintptr_t kRva_AnalyzerResultToJson = 0xB9D2DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnalyzerResultFormatter_TypeDefinitionIndex = 48502u;
#pragma pack(push, 1)
class AnalyzerResultFormatter : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9D3C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_ANALYZERRESULTFORMATTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_ANALYZERRESULTFORMATTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildJSON = ::MiHoYo::SDK::JSONNode* (*)(void*, ::System::String*, ::System::String*, ::System::Int64, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_BuildJSON { static constexpr ::std::uintptr_t rva = 0xB9D28F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildJSON"; using Fn = Fn_BuildJSON; };
    ::MiHoYo::SDK::JSONNode* BuildJSON(::System::String* a1, ::System::String* a2, ::System::Int64 a3, ::MiHoYo::SDK::JSONNode* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_ANALYZERRESULTFORMATTER_BUILDJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONNode* (*)(void*, ::System::String*, ::System::String*, ::System::Int64, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_ANALYZERRESULTFORMATTER_BUILDJSON_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BuildJSON_2 = ::MiHoYo::SDK::JSONNode* (*)(void*, ::Il2CppObject*, ::System::String*, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_BuildJSON_2 { static constexpr ::std::uintptr_t rva = 0xB9D2C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildJSON"; using Fn = Fn_BuildJSON_2; };
    ::MiHoYo::SDK::JSONNode* BuildJSON_2(::Il2CppObject* a1, ::System::String* a2, ::System::String* a3, ::MiHoYo::SDK::JSONNode* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_ANALYZERRESULTFORMATTER_BUILDJSON_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONNode* (*)(void*, ::Il2CppObject*, ::System::String*, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_ANALYZERRESULTFORMATTER_BUILDJSON_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateEmptyNote = ::MiHoYo::SDK::JSONNode* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateEmptyNote { static constexpr ::std::uintptr_t rva = 0xB9D2BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEmptyNote"; using Fn = Fn_CreateEmptyNote; };
    ::MiHoYo::SDK::JSONNode* CreateEmptyNote(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_ANALYZERRESULTFORMATTER_CREATEEMPTYNOTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_ANALYZERRESULTFORMATTER_CREATEEMPTYNOTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FillHeaders = ::MiHoYo::SDK::JSONNode* (*)(void*, ::System::String*, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_FillHeaders { static constexpr ::std::uintptr_t rva = 0xB9D36F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillHeaders"; using Fn = Fn_FillHeaders; };
    ::MiHoYo::SDK::JSONNode* FillHeaders(::System::String* a1, ::System::String* a2, ::MiHoYo::SDK::JSONNode* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_ANALYZERRESULTFORMATTER_FILLHEADERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONNode* (*)(void*, ::System::String*, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_ANALYZERRESULTFORMATTER_FILLHEADERS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AnalyzerResultToJson = ::MiHoYo::SDK::JSONNode* (*)(void*, ::Il2CppObject*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_AnalyzerResultToJson { static constexpr ::std::uintptr_t rva = 0xB9D2DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AnalyzerResultToJson"; using Fn = Fn_AnalyzerResultToJson; };
    ::MiHoYo::SDK::JSONNode* AnalyzerResultToJson(::Il2CppObject* a1, ::MiHoYo::SDK::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORT_ANALYZERRESULTFORMATTER_ANALYZERRESULTTOJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONNode* (*)(void*, ::Il2CppObject*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORT_ANALYZERRESULTFORMATTER_ANALYZERRESULTTOJSON_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnalyzerResultFormatter) == 0x10, "AnalyzerResultFormatter size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::SdkReport
