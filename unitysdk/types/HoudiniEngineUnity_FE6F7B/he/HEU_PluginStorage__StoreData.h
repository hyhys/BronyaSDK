#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_PluginStorage__DataType.h"

#define HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_STOREDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1D91F780)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_PluginStorage__StoreData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42075u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__type = 0x10u;
    static constexpr ::std::size_t kField__valueStr = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D91F780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_PluginStorage__StoreData_TypeDefinitionIndex = 42075u;
#pragma pack(push, 1)
class HEU_PluginStorage__StoreData : public ::Il2CppObject {
public:
    ::HoudiniEngineUnity::HEU_PluginStorage__DataType _type; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* _valueStr; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D91F780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_STOREDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSTORAGE_STOREDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_PluginStorage__StoreData) == 0x20, "HEU_PluginStorage__StoreData size mismatch");
static_assert(offsetof(HEU_PluginStorage__StoreData, _type) == 0x10, "HEU_PluginStorage__StoreData._type offset mismatch");
static_assert(offsetof(HEU_PluginStorage__StoreData, _valueStr) == 0x18, "HEU_PluginStorage__StoreData._valueStr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
