#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENTITAS_ENTITASSTRINGEXTENSION_ADDCONTEXTSUFFIX_OFFSET UNITYSDK_OFFSET(0x17E97AD0)
#define ENTITAS_ENTITASSTRINGEXTENSION_REMOVECONTEXTSUFFIX_OFFSET UNITYSDK_OFFSET(0x17E97B70)
#define ENTITAS_ENTITASSTRINGEXTENSION_HASCONTEXTSUFFIX_OFFSET UNITYSDK_OFFSET(0x17E97C30)
#define ENTITAS_ENTITASSTRINGEXTENSION_ADDENTITYSUFFIX_OFFSET UNITYSDK_OFFSET(0x17E97C80)
#define ENTITAS_ENTITASSTRINGEXTENSION_REMOVEENTITYSUFFIX_OFFSET UNITYSDK_OFFSET(0x17E97CD0)
#define ENTITAS_ENTITASSTRINGEXTENSION_HASENTITYSUFFIX_OFFSET UNITYSDK_OFFSET(0x17E97D30)
#define ENTITAS_ENTITASSTRINGEXTENSION_ADDCOMPONENTSUFFIX_OFFSET UNITYSDK_OFFSET(0x17E97D60)
#define ENTITAS_ENTITASSTRINGEXTENSION_REMOVECOMPONENTSUFFIX_OFFSET UNITYSDK_OFFSET(0x17E97DB0)
#define ENTITAS_ENTITASSTRINGEXTENSION_HASCOMPONENTSUFFIX_OFFSET UNITYSDK_OFFSET(0x17E97E10)
#define ENTITAS_ENTITASSTRINGEXTENSION_ADDSYSTEMSUFFIX_OFFSET UNITYSDK_OFFSET(0x17E97E40)
#define ENTITAS_ENTITASSTRINGEXTENSION_REMOVESYSTEMSUFFIX_OFFSET UNITYSDK_OFFSET(0x17E97E90)
#define ENTITAS_ENTITASSTRINGEXTENSION_HASSYSTEMSUFFIX_OFFSET UNITYSDK_OFFSET(0x17E97EF0)
#define ENTITAS_ENTITASSTRINGEXTENSION_ADDMATCHERSUFFIX_OFFSET UNITYSDK_OFFSET(0x17E97F20)
#define ENTITAS_ENTITASSTRINGEXTENSION_REMOVEMATCHERSUFFIX_OFFSET UNITYSDK_OFFSET(0x17E97F90)
#define ENTITAS_ENTITASSTRINGEXTENSION_HASMATCHERSUFFIX_OFFSET UNITYSDK_OFFSET(0x17E98010)
#define ENTITAS_ENTITASSTRINGEXTENSION_ADDLISTENERSUFFIX_OFFSET UNITYSDK_OFFSET(0x17E98060)
#define ENTITAS_ENTITASSTRINGEXTENSION_REMOVELISTENERSUFFIX_OFFSET UNITYSDK_OFFSET(0x17E980D0)
#define ENTITAS_ENTITASSTRINGEXTENSION_HASLISTENERSUFFIX_OFFSET UNITYSDK_OFFSET(0x17E98150)
#define ENTITAS_ENTITASSTRINGEXTENSION_ADDSUFFIX_OFFSET UNITYSDK_OFFSET(0x17E97B20)
#define ENTITAS_ENTITASSTRINGEXTENSION_REMOVESUFFIX_OFFSET UNITYSDK_OFFSET(0x17E97BD0)
#define ENTITAS_ENTITASSTRINGEXTENSION_HASSUFFIX_OFFSET UNITYSDK_OFFSET(0x17E97C60)

namespace Entitas {
namespace offsets {
struct EntitasStringExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10162u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AddContextSuffix = 0x17E97AD0u;
    static constexpr ::std::uintptr_t kRva_RemoveContextSuffix = 0x17E97B70u;
    static constexpr ::std::uintptr_t kRva_HasContextSuffix = 0x17E97C30u;
    static constexpr ::std::uintptr_t kRva_AddEntitySuffix = 0x17E97C80u;
    static constexpr ::std::uintptr_t kRva_RemoveEntitySuffix = 0x17E97CD0u;
    static constexpr ::std::uintptr_t kRva_HasEntitySuffix = 0x17E97D30u;
    static constexpr ::std::uintptr_t kRva_AddComponentSuffix = 0x17E97D60u;
    static constexpr ::std::uintptr_t kRva_RemoveComponentSuffix = 0x17E97DB0u;
    static constexpr ::std::uintptr_t kRva_HasComponentSuffix = 0x17E97E10u;
    static constexpr ::std::uintptr_t kRva_AddSystemSuffix = 0x17E97E40u;
    static constexpr ::std::uintptr_t kRva_RemoveSystemSuffix = 0x17E97E90u;
    static constexpr ::std::uintptr_t kRva_HasSystemSuffix = 0x17E97EF0u;
    static constexpr ::std::uintptr_t kRva_AddMatcherSuffix = 0x17E97F20u;
    static constexpr ::std::uintptr_t kRva_RemoveMatcherSuffix = 0x17E97F90u;
    static constexpr ::std::uintptr_t kRva_HasMatcherSuffix = 0x17E98010u;
    static constexpr ::std::uintptr_t kRva_AddListenerSuffix = 0x17E98060u;
    static constexpr ::std::uintptr_t kRva_RemoveListenerSuffix = 0x17E980D0u;
    static constexpr ::std::uintptr_t kRva_HasListenerSuffix = 0x17E98150u;
    static constexpr ::std::uintptr_t kRva_addSuffix = 0x17E97B20u;
    static constexpr ::std::uintptr_t kRva_removeSuffix = 0x17E97BD0u;
    static constexpr ::std::uintptr_t kRva_hasSuffix = 0x17E97C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntitasStringExtension_TypeDefinitionIndex = 10162u;
#pragma pack(push, 1)
class EntitasStringExtension : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AddContextSuffix = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AddContextSuffix { static constexpr ::std::uintptr_t rva = 0x17E97AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddContextSuffix"; using Fn = Fn_AddContextSuffix; };
    static ::System::String* AddContextSuffix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITASSTRINGEXTENSION_ADDCONTEXTSUFFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITASSTRINGEXTENSION_ADDCONTEXTSUFFIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveContextSuffix = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_RemoveContextSuffix { static constexpr ::std::uintptr_t rva = 0x17E97B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveContextSuffix"; using Fn = Fn_RemoveContextSuffix; };
    static ::System::String* RemoveContextSuffix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITASSTRINGEXTENSION_REMOVECONTEXTSUFFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITASSTRINGEXTENSION_REMOVECONTEXTSUFFIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasContextSuffix = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HasContextSuffix { static constexpr ::std::uintptr_t rva = 0x17E97C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasContextSuffix"; using Fn = Fn_HasContextSuffix; };
    static ::System::Boolean HasContextSuffix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITASSTRINGEXTENSION_HASCONTEXTSUFFIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITASSTRINGEXTENSION_HASCONTEXTSUFFIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddEntitySuffix = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AddEntitySuffix { static constexpr ::std::uintptr_t rva = 0x17E97C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEntitySuffix"; using Fn = Fn_AddEntitySuffix; };
    static ::System::String* AddEntitySuffix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITASSTRINGEXTENSION_ADDENTITYSUFFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITASSTRINGEXTENSION_ADDENTITYSUFFIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveEntitySuffix = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_RemoveEntitySuffix { static constexpr ::std::uintptr_t rva = 0x17E97CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveEntitySuffix"; using Fn = Fn_RemoveEntitySuffix; };
    static ::System::String* RemoveEntitySuffix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITASSTRINGEXTENSION_REMOVEENTITYSUFFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITASSTRINGEXTENSION_REMOVEENTITYSUFFIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasEntitySuffix = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HasEntitySuffix { static constexpr ::std::uintptr_t rva = 0x17E97D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasEntitySuffix"; using Fn = Fn_HasEntitySuffix; };
    static ::System::Boolean HasEntitySuffix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITASSTRINGEXTENSION_HASENTITYSUFFIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITASSTRINGEXTENSION_HASENTITYSUFFIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddComponentSuffix = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AddComponentSuffix { static constexpr ::std::uintptr_t rva = 0x17E97D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddComponentSuffix"; using Fn = Fn_AddComponentSuffix; };
    static ::System::String* AddComponentSuffix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITASSTRINGEXTENSION_ADDCOMPONENTSUFFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITASSTRINGEXTENSION_ADDCOMPONENTSUFFIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveComponentSuffix = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_RemoveComponentSuffix { static constexpr ::std::uintptr_t rva = 0x17E97DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveComponentSuffix"; using Fn = Fn_RemoveComponentSuffix; };
    static ::System::String* RemoveComponentSuffix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITASSTRINGEXTENSION_REMOVECOMPONENTSUFFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITASSTRINGEXTENSION_REMOVECOMPONENTSUFFIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasComponentSuffix = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HasComponentSuffix { static constexpr ::std::uintptr_t rva = 0x17E97E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasComponentSuffix"; using Fn = Fn_HasComponentSuffix; };
    static ::System::Boolean HasComponentSuffix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITASSTRINGEXTENSION_HASCOMPONENTSUFFIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITASSTRINGEXTENSION_HASCOMPONENTSUFFIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddSystemSuffix = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AddSystemSuffix { static constexpr ::std::uintptr_t rva = 0x17E97E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSystemSuffix"; using Fn = Fn_AddSystemSuffix; };
    static ::System::String* AddSystemSuffix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITASSTRINGEXTENSION_ADDSYSTEMSUFFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITASSTRINGEXTENSION_ADDSYSTEMSUFFIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveSystemSuffix = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_RemoveSystemSuffix { static constexpr ::std::uintptr_t rva = 0x17E97E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveSystemSuffix"; using Fn = Fn_RemoveSystemSuffix; };
    static ::System::String* RemoveSystemSuffix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITASSTRINGEXTENSION_REMOVESYSTEMSUFFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITASSTRINGEXTENSION_REMOVESYSTEMSUFFIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasSystemSuffix = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HasSystemSuffix { static constexpr ::std::uintptr_t rva = 0x17E97EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSystemSuffix"; using Fn = Fn_HasSystemSuffix; };
    static ::System::Boolean HasSystemSuffix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITASSTRINGEXTENSION_HASSYSTEMSUFFIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITASSTRINGEXTENSION_HASSYSTEMSUFFIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddMatcherSuffix = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AddMatcherSuffix { static constexpr ::std::uintptr_t rva = 0x17E97F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMatcherSuffix"; using Fn = Fn_AddMatcherSuffix; };
    static ::System::String* AddMatcherSuffix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITASSTRINGEXTENSION_ADDMATCHERSUFFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITASSTRINGEXTENSION_ADDMATCHERSUFFIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveMatcherSuffix = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_RemoveMatcherSuffix { static constexpr ::std::uintptr_t rva = 0x17E97F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveMatcherSuffix"; using Fn = Fn_RemoveMatcherSuffix; };
    static ::System::String* RemoveMatcherSuffix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITASSTRINGEXTENSION_REMOVEMATCHERSUFFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITASSTRINGEXTENSION_REMOVEMATCHERSUFFIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasMatcherSuffix = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HasMatcherSuffix { static constexpr ::std::uintptr_t rva = 0x17E98010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasMatcherSuffix"; using Fn = Fn_HasMatcherSuffix; };
    static ::System::Boolean HasMatcherSuffix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITASSTRINGEXTENSION_HASMATCHERSUFFIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITASSTRINGEXTENSION_HASMATCHERSUFFIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddListenerSuffix = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AddListenerSuffix { static constexpr ::std::uintptr_t rva = 0x17E98060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddListenerSuffix"; using Fn = Fn_AddListenerSuffix; };
    static ::System::String* AddListenerSuffix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITASSTRINGEXTENSION_ADDLISTENERSUFFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITASSTRINGEXTENSION_ADDLISTENERSUFFIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveListenerSuffix = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_RemoveListenerSuffix { static constexpr ::std::uintptr_t rva = 0x17E980D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveListenerSuffix"; using Fn = Fn_RemoveListenerSuffix; };
    static ::System::String* RemoveListenerSuffix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITASSTRINGEXTENSION_REMOVELISTENERSUFFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITASSTRINGEXTENSION_REMOVELISTENERSUFFIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasListenerSuffix = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HasListenerSuffix { static constexpr ::std::uintptr_t rva = 0x17E98150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasListenerSuffix"; using Fn = Fn_HasListenerSuffix; };
    static ::System::Boolean HasListenerSuffix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITASSTRINGEXTENSION_HASLISTENERSUFFIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITASSTRINGEXTENSION_HASLISTENERSUFFIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_addSuffix = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_addSuffix { static constexpr ::std::uintptr_t rva = 0x17E97B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "addSuffix"; using Fn = Fn_addSuffix; };
    static ::System::String* addSuffix(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITASSTRINGEXTENSION_ADDSUFFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITASSTRINGEXTENSION_ADDSUFFIX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_removeSuffix = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_removeSuffix { static constexpr ::std::uintptr_t rva = 0x17E97BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "removeSuffix"; using Fn = Fn_removeSuffix; };
    static ::System::String* removeSuffix(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITASSTRINGEXTENSION_REMOVESUFFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITASSTRINGEXTENSION_REMOVESUFFIX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_hasSuffix = ::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_hasSuffix { static constexpr ::std::uintptr_t rva = 0x17E97C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "hasSuffix"; using Fn = Fn_hasSuffix; };
    static ::System::Boolean hasSuffix(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITASSTRINGEXTENSION_HASSUFFIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITASSTRINGEXTENSION_HASSUFFIX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntitasStringExtension) == 0x10, "EntitasStringExtension size mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas
