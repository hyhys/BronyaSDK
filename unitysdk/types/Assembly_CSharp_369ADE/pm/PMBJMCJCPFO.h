#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/PropertyName.h"

#define PMBJMCJCPFO_LICNJKAHNJC_OFFSET UNITYSDK_OFFSET(0xD46BF10)
#define PMBJMCJCPFO_LICNJKAHNJC_OFFSET_2 UNITYSDK_OFFSET(0xD46C100)
#define PMBJMCJCPFO_LICNJKAHNJC_OFFSET_3 UNITYSDK_OFFSET(0xD46C1C0)
#define PMBJMCJCPFO_LICNJKAHNJC_OFFSET_4 UNITYSDK_OFFSET(0xD46C3A0)
#define PMBJMCJCPFO_LICNJKAHNJC_OFFSET_5 UNITYSDK_OFFSET(0xD46C460)

namespace offsets {
struct PMBJMCJCPFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50413u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LICNJKAHNJC = 0xD46BF10u;
    static constexpr ::std::uintptr_t kRva_LICNJKAHNJC_2 = 0xD46C100u;
    static constexpr ::std::uintptr_t kRva_LICNJKAHNJC_3 = 0xD46C1C0u;
    static constexpr ::std::uintptr_t kRva_LICNJKAHNJC_4 = 0xD46C3A0u;
    static constexpr ::std::uintptr_t kRva_LICNJKAHNJC_5 = 0xD46C460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMBJMCJCPFO_TypeDefinitionIndex = 50413u;
#pragma pack(push, 1)
class PMBJMCJCPFO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LICNJKAHNJC = ::System::Boolean (*)(::UnityEngine::Timeline::TrackAsset*, ::RPGTools::Timeline::BindInfo*, const ::MethodInfo*);
    struct Hook_LICNJKAHNJC { static constexpr ::std::uintptr_t rva = 0xD46BF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LICNJKAHNJC"; using Fn = Fn_LICNJKAHNJC; };
    static ::System::Boolean LICNJKAHNJC(::UnityEngine::Timeline::TrackAsset* a1, ::RPGTools::Timeline::BindInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBJMCJCPFO_LICNJKAHNJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Timeline::TrackAsset*, ::RPGTools::Timeline::BindInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBJMCJCPFO_LICNJKAHNJC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LICNJKAHNJC_2 = ::System::Boolean (*)(::UnityEngine::Timeline::TimelineAsset*, ::System::String*, ::RPGTools::Timeline::BindInfo*, const ::MethodInfo*);
    struct Hook_LICNJKAHNJC_2 { static constexpr ::std::uintptr_t rva = 0xD46C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LICNJKAHNJC"; using Fn = Fn_LICNJKAHNJC_2; };
    static ::System::Boolean LICNJKAHNJC_2(::UnityEngine::Timeline::TimelineAsset* a1, ::System::String* a2, ::RPGTools::Timeline::BindInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBJMCJCPFO_LICNJKAHNJC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Timeline::TimelineAsset*, ::System::String*, ::RPGTools::Timeline::BindInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBJMCJCPFO_LICNJKAHNJC_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LICNJKAHNJC_3 = ::System::Boolean (*)(::RPGTools::Timeline::BindingData*, ::System::String*, ::RPGTools::Timeline::BindInfo*, const ::MethodInfo*);
    struct Hook_LICNJKAHNJC_3 { static constexpr ::std::uintptr_t rva = 0xD46C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LICNJKAHNJC"; using Fn = Fn_LICNJKAHNJC_3; };
    static ::System::Boolean LICNJKAHNJC_3(::RPGTools::Timeline::BindingData* a1, ::System::String* a2, ::RPGTools::Timeline::BindInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBJMCJCPFO_LICNJKAHNJC_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPGTools::Timeline::BindingData*, ::System::String*, ::RPGTools::Timeline::BindInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBJMCJCPFO_LICNJKAHNJC_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LICNJKAHNJC_4 = ::System::Boolean (*)(::UnityEngine::Timeline::TimelineAsset*, ::UnityEngine::PropertyName, ::RPGTools::Timeline::BindInfo*, const ::MethodInfo*);
    struct Hook_LICNJKAHNJC_4 { static constexpr ::std::uintptr_t rva = 0xD46C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LICNJKAHNJC"; using Fn = Fn_LICNJKAHNJC_4; };
    static ::System::Boolean LICNJKAHNJC_4(::UnityEngine::Timeline::TimelineAsset* a1, ::UnityEngine::PropertyName a2, ::RPGTools::Timeline::BindInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBJMCJCPFO_LICNJKAHNJC_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Timeline::TimelineAsset*, ::UnityEngine::PropertyName, ::RPGTools::Timeline::BindInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBJMCJCPFO_LICNJKAHNJC_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LICNJKAHNJC_5 = ::System::Boolean (*)(::RPGTools::Timeline::BindingData*, ::UnityEngine::PropertyName, ::RPGTools::Timeline::BindInfo*, const ::MethodInfo*);
    struct Hook_LICNJKAHNJC_5 { static constexpr ::std::uintptr_t rva = 0xD46C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LICNJKAHNJC"; using Fn = Fn_LICNJKAHNJC_5; };
    static ::System::Boolean LICNJKAHNJC_5(::RPGTools::Timeline::BindingData* a1, ::UnityEngine::PropertyName a2, ::RPGTools::Timeline::BindInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBJMCJCPFO_LICNJKAHNJC_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPGTools::Timeline::BindingData*, ::UnityEngine::PropertyName, ::RPGTools::Timeline::BindInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBJMCJCPFO_LICNJKAHNJC_OFFSET_5);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMBJMCJCPFO) == 0x10, "PMBJMCJCPFO size mismatch");
UNITYSDK_DIAG_POP
