#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_BATCHANIMATIONATTACHPOINTMAPPING_CTOR_OFFSET UNITYSDK_OFFSET(0xD9F6D60)
#define RPG_CLIENT_BATCHANIMATIONATTACHPOINTMAPPING_GETBONEINDEX_OFFSET UNITYSDK_OFFSET(0xD9F6B90)
#define RPG_CLIENT_BATCHANIMATIONATTACHPOINTMAPPING_AWAKE_OFFSET UNITYSDK_OFFSET(0xD9F6C60)

namespace RPG::Client {
namespace offsets {
struct BatchAnimationAttachPointMapping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72677u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttachPoints = 0x18u;
    static constexpr ::std::size_t kField_MKCGIFNCPFC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9F6D60u;
    static constexpr ::std::uintptr_t kRva_GetBoneIndex = 0xD9F6B90u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD9F6C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchAnimationAttachPointMapping_TypeDefinitionIndex = 72677u;
#pragma pack(push, 1)
class BatchAnimationAttachPointMapping : public ::UnityEngine::MonoBehaviour {
public:
    using AttachPoint = ::RPG::Client::BatchAnimationAttachPointMapping__AttachPoint;
    ::Il2CppArray<::RPG::Client::BatchAnimationAttachPointMapping__AttachPoint*>* AttachPoints; // 0x18
    ::Il2CppDictionary<::System::String*, ::System::Int32>* MKCGIFNCPFC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9F6D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATCHANIMATIONATTACHPOINTMAPPING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATCHANIMATIONATTACHPOINTMAPPING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBoneIndex = ::System::Boolean (*)(void*, ::System::String*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetBoneIndex { static constexpr ::std::uintptr_t rva = 0xD9F6B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoneIndex"; using Fn = Fn_GetBoneIndex; };
    ::System::Boolean GetBoneIndex(::System::String* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATCHANIMATIONATTACHPOINTMAPPING_GETBONEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATCHANIMATIONATTACHPOINTMAPPING_GETBONEINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD9F6C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATCHANIMATIONATTACHPOINTMAPPING_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATCHANIMATIONATTACHPOINTMAPPING_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchAnimationAttachPointMapping) == 0x28, "BatchAnimationAttachPointMapping size mismatch");
static_assert(offsetof(BatchAnimationAttachPointMapping, AttachPoints) == 0x18, "BatchAnimationAttachPointMapping.AttachPoints offset mismatch");
static_assert(offsetof(BatchAnimationAttachPointMapping, MKCGIFNCPFC) == 0x20, "BatchAnimationAttachPointMapping.MKCGIFNCPFC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
