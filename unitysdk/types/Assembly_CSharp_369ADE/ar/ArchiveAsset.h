#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPGTOOLS_TIMELINE_ARCHIVEASSET_CTOR_OFFSET UNITYSDK_OFFSET(0xFD5E4C0)
#define RPGTOOLS_TIMELINE_ARCHIVEASSET_GET_BASETARGET_OFFSET UNITYSDK_OFFSET(0xFD5E420)
#define RPGTOOLS_TIMELINE_ARCHIVEASSET_SET_BASETARGET_OFFSET UNITYSDK_OFFSET(0xFD5E430)
#define RPGTOOLS_TIMELINE_ARCHIVEASSET_ABNMKAPKMGF_OFFSET UNITYSDK_OFFSET(0xFD5E440)

namespace RPGTools::Timeline {
namespace offsets {
struct ArchiveAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50408u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BaseTarget_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD5E4C0u;
    static constexpr ::std::uintptr_t kRva_get_BaseTarget = 0xFD5E420u;
    static constexpr ::std::uintptr_t kRva_set_BaseTarget = 0xFD5E430u;
    static constexpr ::std::uintptr_t kRva_ABNMKAPKMGF = 0xFD5E440u;
    static constexpr int kSlot_ABNMKAPKMGF = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArchiveAsset_TypeDefinitionIndex = 50408u;
#pragma pack(push, 1)
class ArchiveAsset : public ::UnityEngine::ScriptableObject {
public:
    ::UnityEngine::Object* m_BaseTarget_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD5E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ARCHIVEASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ARCHIVEASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseTarget = ::UnityEngine::Object* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseTarget { static constexpr ::std::uintptr_t rva = 0xFD5E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseTarget"; using Fn = Fn_get_BaseTarget; };
    ::UnityEngine::Object* get_BaseTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ARCHIVEASSET_GET_BASETARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ARCHIVEASSET_GET_BASETARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseTarget = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_set_BaseTarget { static constexpr ::std::uintptr_t rva = 0xFD5E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseTarget"; using Fn = Fn_set_BaseTarget; };
    ::System::Void set_BaseTarget(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ARCHIVEASSET_SET_BASETARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ARCHIVEASSET_SET_BASETARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABNMKAPKMGF = ::System::Boolean (*)(void*, ::RPGTools::Timeline::ArchiveAsset*, const ::MethodInfo*);
    struct Hook_ABNMKAPKMGF { static constexpr ::std::uintptr_t rva = 0xFD5E440u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ABNMKAPKMGF"; using Fn = Fn_ABNMKAPKMGF; };
    ::System::Boolean ABNMKAPKMGF(::RPGTools::Timeline::ArchiveAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ARCHIVEASSET_ABNMKAPKMGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPGTools::Timeline::ArchiveAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ARCHIVEASSET_ABNMKAPKMGF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ABNMKAPKMGF(::RPGTools::Timeline::ArchiveAsset* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArchiveAsset) == 0x20, "ArchiveAsset size mismatch");
static_assert(offsetof(ArchiveAsset, m_BaseTarget_k_u_BackingField) == 0x18, "ArchiveAsset.m_BaseTarget_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
