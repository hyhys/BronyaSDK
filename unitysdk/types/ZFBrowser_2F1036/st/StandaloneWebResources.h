#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/we/WebResources.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_STANDALONEWEBRESOURCES_CTOR_OFFSET UNITYSDK_OFFSET(0x21814640)
#define ZENFULCRUM_EMBEDDEDBROWSER_STANDALONEWEBRESOURCES_LOADINDEX_OFFSET UNITYSDK_OFFSET(0x21814710)
#define ZENFULCRUM_EMBEDDEDBROWSER_STANDALONEWEBRESOURCES_HANDLEREQUEST_OFFSET UNITYSDK_OFFSET(0x21814C80)
#define ZENFULCRUM_EMBEDDEDBROWSER_STANDALONEWEBRESOURCES_WRITEDATA_OFFSET UNITYSDK_OFFSET(0x218150A0)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct StandaloneWebResources_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41151u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dataFile = 0x10u;
    static constexpr ::std::size_t kField_toc = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21814640u;
    static constexpr ::std::uintptr_t kRva_LoadIndex = 0x21814710u;
    static constexpr ::std::uintptr_t kRva_HandleRequest = 0x21814C80u;
    static constexpr int kSlot_HandleRequest = 4;
    static constexpr ::std::uintptr_t kRva_WriteData = 0x218150A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StandaloneWebResources_TypeDefinitionIndex = 41151u;
#pragma pack(push, 1)
class StandaloneWebResources : public ::ZenFulcrum::EmbeddedBrowser::WebResources {
public:
    using IndexEntry = ::ZenFulcrum::EmbeddedBrowser::StandaloneWebResources__IndexEntry;
    using u_u_c_u_DisplayClass7_0 = ::ZenFulcrum::EmbeddedBrowser::StandaloneWebResources__u_u_c_u_DisplayClass7_0;
    ::System::String* dataFile; // 0x10
    ::Il2CppDictionary<::System::String*, ::ZenFulcrum::EmbeddedBrowser::StandaloneWebResources__IndexEntry>* toc; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21814640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_STANDALONEWEBRESOURCES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_STANDALONEWEBRESOURCES_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadIndex = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadIndex { static constexpr ::std::uintptr_t rva = 0x21814710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadIndex"; using Fn = Fn_LoadIndex; };
    ::System::Void LoadIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_STANDALONEWEBRESOURCES_LOADINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_STANDALONEWEBRESOURCES_LOADINDEX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleRequest = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_HandleRequest { static constexpr ::std::uintptr_t rva = 0x21814C80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HandleRequest"; using Fn = Fn_HandleRequest; };
    ::System::Void HandleRequest(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_STANDALONEWEBRESOURCES_HANDLEREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_STANDALONEWEBRESOURCES_HANDLEREQUEST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HandleRequest(::System::Int32 a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_WriteData = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppArray<::System::Byte>*>*, const ::MethodInfo*);
    struct Hook_WriteData { static constexpr ::std::uintptr_t rva = 0x218150A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteData"; using Fn = Fn_WriteData; };
    ::System::Void WriteData(::Il2CppDictionary<::System::String*, ::Il2CppArray<::System::Byte>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_STANDALONEWEBRESOURCES_WRITEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppArray<::System::Byte>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_STANDALONEWEBRESOURCES_WRITEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StandaloneWebResources) == 0x20, "StandaloneWebResources size mismatch");
static_assert(offsetof(StandaloneWebResources, dataFile) == 0x10, "StandaloneWebResources.dataFile offset mismatch");
static_assert(offsetof(StandaloneWebResources, toc) == 0x18, "StandaloneWebResources.toc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
