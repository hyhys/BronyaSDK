#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ReferencePool_EE24B7/ReferencePool__AutoReleaseReferenceObjectDat.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

#define RPG_REFERENCEPOOL_AUTORELEASEREFERENCEOBJECTCOLLECTORREGISTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3F1970)
#define RPG_REFERENCEPOOL_AUTORELEASEREFERENCEOBJECTCOLLECTORREGISTRY_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3F1980)
#define RPG_REFERENCEPOOL_AUTORELEASEREFERENCEOBJECTCOLLECTORREGISTRY_GET_OFFSET UNITYSDK_OFFSET(0x1E3F1830)

namespace RPG {
namespace offsets {
struct ReferencePool__AutoReleaseReferenceObjectCollectorRegistry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5641u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_AutoReleaseRefrenceDataDic = 0x2E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3F1970u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3F1980u;
    static constexpr ::std::uintptr_t kRva_Get = 0x1E3F1830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReferencePool__AutoReleaseReferenceObjectCollectorRegistry_TypeDefinitionIndex = 5641u;
#pragma pack(push, 1)
class ReferencePool__AutoReleaseReferenceObjectCollectorRegistry : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::RuntimeTypeHandle, ::RPG::ReferencePool__AutoReleaseReferenceObjectDatas>** StaticGet_AutoReleaseRefrenceDataDic() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::RuntimeTypeHandle, ::RPG::ReferencePool__AutoReleaseReferenceObjectDatas>**>(::Il2CppClass::GetStaticFieldFromIndex(ReferencePool__AutoReleaseReferenceObjectCollectorRegistry_TypeDefinitionIndex, 0x2E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3F1970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOL_AUTORELEASEREFERENCEOBJECTCOLLECTORREGISTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOL_AUTORELEASEREFERENCEOBJECTCOLLECTORREGISTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3F1980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOL_AUTORELEASEREFERENCEOBJECTCOLLECTORREGISTRY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOL_AUTORELEASEREFERENCEOBJECTCOLLECTORREGISTRY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Get = ::RPG::ReferencePool__AutoReleaseReferenceObjectDatas (*)(::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x1E3F1830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::RPG::ReferencePool__AutoReleaseReferenceObjectDatas Get(::System::RuntimeTypeHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOL_AUTORELEASEREFERENCEOBJECTCOLLECTORREGISTRY_GET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::ReferencePool__AutoReleaseReferenceObjectDatas (*)(::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOL_AUTORELEASEREFERENCEOBJECTCOLLECTORREGISTRY_GET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReferencePool__AutoReleaseReferenceObjectCollectorRegistry) == 0x10, "ReferencePool__AutoReleaseReferenceObjectCollectorRegistry size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
