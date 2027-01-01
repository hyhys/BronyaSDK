#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_BODYPARTMAPPING_CTOR_OFFSET UNITYSDK_OFFSET(0xDB47100)
#define RPG_CLIENT_BODYPARTMAPPING_AWAKE_OFFSET UNITYSDK_OFFSET(0xDB47180)
#define RPG_CLIENT_BODYPARTMAPPING_FINDBODYPART_OFFSET UNITYSDK_OFFSET(0xDB472C0)
#define RPG_CLIENT_BODYPARTMAPPING_GETALLBODYPART_OFFSET UNITYSDK_OFFSET(0xDB47410)

namespace RPG::Client {
namespace offsets {
struct BodyPartMapping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71519u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BodyParts = 0x18u;
    static constexpr ::std::size_t kField_KALHKIMLAJJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB47100u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xDB47180u;
    static constexpr ::std::uintptr_t kRva_FindBodyPart = 0xDB472C0u;
    static constexpr ::std::uintptr_t kRva_GetAllBodyPart = 0xDB47410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BodyPartMapping_TypeDefinitionIndex = 71519u;
#pragma pack(push, 1)
class BodyPartMapping : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::RPG::Client::AttachPoint*>* BodyParts; // 0x18
    ::Il2CppDictionary<::System::String*, ::UnityEngine::Transform*>* KALHKIMLAJJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB47100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BODYPARTMAPPING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BODYPARTMAPPING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xDB47180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BODYPARTMAPPING_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BODYPARTMAPPING_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindBodyPart = ::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindBodyPart { static constexpr ::std::uintptr_t rva = 0xDB472C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindBodyPart"; using Fn = Fn_FindBodyPart; };
    ::UnityEngine::Transform* FindBodyPart(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BODYPARTMAPPING_FINDBODYPART_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BODYPARTMAPPING_FINDBODYPART_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllBodyPart = ::Il2CppDictionary<::System::String*, ::UnityEngine::Transform*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllBodyPart { static constexpr ::std::uintptr_t rva = 0xDB47410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllBodyPart"; using Fn = Fn_GetAllBodyPart; };
    ::Il2CppDictionary<::System::String*, ::UnityEngine::Transform*>* GetAllBodyPart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BODYPARTMAPPING_GETALLBODYPART_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::UnityEngine::Transform*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BODYPARTMAPPING_GETALLBODYPART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BodyPartMapping) == 0x28, "BodyPartMapping size mismatch");
static_assert(offsetof(BodyPartMapping, BodyParts) == 0x18, "BodyPartMapping.BodyParts offset mismatch");
static_assert(offsetof(BodyPartMapping, KALHKIMLAJJ) == 0x20, "BodyPartMapping.KALHKIMLAJJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
