#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ONMHKBHILFC_HMJCMDNBGAA_OFFSET UNITYSDK_OFFSET(0xD060300)
#define ONMHKBHILFC_ADPIDIMHGHP_OFFSET UNITYSDK_OFFSET(0xD060420)
#define ONMHKBHILFC_GACICCPJPFM_OFFSET UNITYSDK_OFFSET(0xD060540)
#define ONMHKBHILFC_KHMECMPAEAN_OFFSET UNITYSDK_OFFSET(0xD060BC0)
#define ONMHKBHILFC_MNJNJJMGFHM_OFFSET UNITYSDK_OFFSET(0xD060D90)
#define ONMHKBHILFC_JHPHHILCHEC_OFFSET UNITYSDK_OFFSET(0xD0610A0)

namespace offsets {
struct ONMHKBHILFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63787u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HMJCMDNBGAA = 0xD060300u;
    static constexpr ::std::uintptr_t kRva_ADPIDIMHGHP = 0xD060420u;
    static constexpr ::std::uintptr_t kRva_GACICCPJPFM = 0xD060540u;
    static constexpr ::std::uintptr_t kRva_KHMECMPAEAN = 0xD060BC0u;
    static constexpr ::std::uintptr_t kRva_MNJNJJMGFHM = 0xD060D90u;
    static constexpr ::std::uintptr_t kRva_JHPHHILCHEC = 0xD0610A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONMHKBHILFC_TypeDefinitionIndex = 63787u;
#pragma pack(push, 1)
class ONMHKBHILFC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HMJCMDNBGAA = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HMJCMDNBGAA { static constexpr ::std::uintptr_t rva = 0xD060300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMJCMDNBGAA"; using Fn = Fn_HMJCMDNBGAA; };
    static ::System::Boolean HMJCMDNBGAA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONMHKBHILFC_HMJCMDNBGAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONMHKBHILFC_HMJCMDNBGAA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ADPIDIMHGHP = ::System::Boolean (*)(::System::String*, ::System::Int64*, const ::MethodInfo*);
    struct Hook_ADPIDIMHGHP { static constexpr ::std::uintptr_t rva = 0xD060420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADPIDIMHGHP"; using Fn = Fn_ADPIDIMHGHP; };
    static ::System::Boolean ADPIDIMHGHP(::System::String* a1, ::System::Int64* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONMHKBHILFC_ADPIDIMHGHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONMHKBHILFC_ADPIDIMHGHP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GACICCPJPFM = ::System::Int64 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GACICCPJPFM { static constexpr ::std::uintptr_t rva = 0xD060540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GACICCPJPFM"; using Fn = Fn_GACICCPJPFM; };
    static ::System::Int64 GACICCPJPFM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONMHKBHILFC_GACICCPJPFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONMHKBHILFC_GACICCPJPFM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KHMECMPAEAN = ::System::Boolean (*)(::OBPJIBCAKEK**, const ::MethodInfo*);
    struct Hook_KHMECMPAEAN { static constexpr ::std::uintptr_t rva = 0xD060BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHMECMPAEAN"; using Fn = Fn_KHMECMPAEAN; };
    static ::System::Boolean KHMECMPAEAN(::OBPJIBCAKEK** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONMHKBHILFC_KHMECMPAEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::OBPJIBCAKEK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONMHKBHILFC_KHMECMPAEAN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MNJNJJMGFHM = ::Il2CppDictionary<::System::String*, ::System::Int64>* (*)(const ::MethodInfo*);
    struct Hook_MNJNJJMGFHM { static constexpr ::std::uintptr_t rva = 0xD060D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNJNJJMGFHM"; using Fn = Fn_MNJNJJMGFHM; };
    static ::Il2CppDictionary<::System::String*, ::System::Int64>* MNJNJJMGFHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONMHKBHILFC_MNJNJJMGFHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Int64>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONMHKBHILFC_MNJNJJMGFHM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_JHPHHILCHEC = ::Il2CppDictionary<::System::String*, ::System::Int64>* (*)(const ::MethodInfo*);
    struct Hook_JHPHHILCHEC { static constexpr ::std::uintptr_t rva = 0xD0610A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHPHHILCHEC"; using Fn = Fn_JHPHHILCHEC; };
    static ::Il2CppDictionary<::System::String*, ::System::Int64>* JHPHHILCHEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONMHKBHILFC_JHPHHILCHEC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Int64>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONMHKBHILFC_JHPHHILCHEC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONMHKBHILFC) == 0x10, "ONMHKBHILFC size mismatch");
UNITYSDK_DIAG_POP
