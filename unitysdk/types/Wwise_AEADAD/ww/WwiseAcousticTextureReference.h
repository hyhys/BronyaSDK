#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ww/WwiseObjectReference.h"

#define WWISEACOUSTICTEXTUREREFERENCE_CTOR_OFFSET UNITYSDK_OFFSET(0x217DD320)
#define WWISEACOUSTICTEXTUREREFERENCE_GET_WWISEOBJECTTYPE_OFFSET UNITYSDK_OFFSET(0x217DD310)

namespace offsets {
struct WwiseAcousticTextureReference_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46784u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217DD320u;
    static constexpr ::std::uintptr_t kRva_get_WwiseObjectType = 0x217DD310u;
    static constexpr int kSlot_get_WwiseObjectType = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WwiseAcousticTextureReference_TypeDefinitionIndex = 46784u;
#pragma pack(push, 1)
class WwiseAcousticTextureReference : public ::WwiseObjectReference {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217DD320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WWISEACOUSTICTEXTUREREFERENCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WWISEACOUSTICTEXTUREREFERENCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WwiseObjectType = ::WwiseObjectType (*)(void*, const ::MethodInfo*);
    struct Hook_get_WwiseObjectType { static constexpr ::std::uintptr_t rva = 0x217DD310u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_WwiseObjectType"; using Fn = Fn_get_WwiseObjectType; };
    ::WwiseObjectType get_WwiseObjectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WWISEACOUSTICTEXTUREREFERENCE_GET_WWISEOBJECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::WwiseObjectType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WWISEACOUSTICTEXTUREREFERENCE_GET_WWISEOBJECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::WwiseObjectType CallVirtual_get_WwiseObjectType() {
        return ::unitysdk::invoke_virtual<::WwiseObjectType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WwiseAcousticTextureReference) == 0x30, "WwiseAcousticTextureReference size mismatch");
UNITYSDK_DIAG_POP
