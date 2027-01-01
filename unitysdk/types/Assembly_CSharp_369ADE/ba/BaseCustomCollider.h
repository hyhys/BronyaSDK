#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_BASECUSTOMCOLLIDER_CTOR_OFFSET UNITYSDK_OFFSET(0xD9E5C20)
#define RPG_CLIENT_BASECUSTOMCOLLIDER_IMHKPPFDLOG_OFFSET UNITYSDK_OFFSET(0xD9E59E0)
#define RPG_CLIENT_BASECUSTOMCOLLIDER_HDJLPAMGMEJ_OFFSET UNITYSDK_OFFSET(0xD9E5B00)

namespace RPG::Client {
namespace offsets {
struct BaseCustomCollider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72056u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BACKGGIMDIO = 0x18u;
    static constexpr ::std::size_t kField_AKDDGKMEKGO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9E5C20u;
    static constexpr ::std::uintptr_t kRva_IMHKPPFDLOG = 0xD9E59E0u;
    static constexpr ::std::uintptr_t kRva_HDJLPAMGMEJ = 0xD9E5B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseCustomCollider_TypeDefinitionIndex = 72056u;
#pragma pack(push, 1)
class BaseCustomCollider : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::MeshCollider* BACKGGIMDIO; // 0x18
    ::UnityEngine::PolygonCollider2D* AKDDGKMEKGO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9E5C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASECUSTOMCOLLIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASECUSTOMCOLLIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IMHKPPFDLOG = ::UnityEngine::MeshCollider* (*)(void*, const ::MethodInfo*);
    struct Hook_IMHKPPFDLOG { static constexpr ::std::uintptr_t rva = 0xD9E59E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMHKPPFDLOG"; using Fn = Fn_IMHKPPFDLOG; };
    ::UnityEngine::MeshCollider* IMHKPPFDLOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASECUSTOMCOLLIDER_IMHKPPFDLOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MeshCollider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASECUSTOMCOLLIDER_IMHKPPFDLOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HDJLPAMGMEJ = ::UnityEngine::PolygonCollider2D* (*)(void*, const ::MethodInfo*);
    struct Hook_HDJLPAMGMEJ { static constexpr ::std::uintptr_t rva = 0xD9E5B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDJLPAMGMEJ"; using Fn = Fn_HDJLPAMGMEJ; };
    ::UnityEngine::PolygonCollider2D* HDJLPAMGMEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASECUSTOMCOLLIDER_HDJLPAMGMEJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::PolygonCollider2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASECUSTOMCOLLIDER_HDJLPAMGMEJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseCustomCollider) == 0x28, "BaseCustomCollider size mismatch");
static_assert(offsetof(BaseCustomCollider, BACKGGIMDIO) == 0x18, "BaseCustomCollider.BACKGGIMDIO offset mismatch");
static_assert(offsetof(BaseCustomCollider, AKDDGKMEKGO) == 0x20, "BaseCustomCollider.AKDDGKMEKGO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
