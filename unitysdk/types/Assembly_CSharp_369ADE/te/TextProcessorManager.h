#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ie/IELMGLNMLFN.h"

#define RPG_CLIENT_TEXTMAP_TEXTPROCESSORMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF6C13A0)
#define RPG_CLIENT_TEXTMAP_TEXTPROCESSORMANAGER_ADDPROCESSOR_OFFSET UNITYSDK_OFFSET(0xF6C0ED0)
#define RPG_CLIENT_TEXTMAP_TEXTPROCESSORMANAGER_REMOVEPROCESSOR_OFFSET UNITYSDK_OFFSET(0xF6C0F80)
#define RPG_CLIENT_TEXTMAP_TEXTPROCESSORMANAGER_CLEARPROCESSORS_OFFSET UNITYSDK_OFFSET(0xF6C1010)
#define RPG_CLIENT_TEXTMAP_TEXTPROCESSORMANAGER_PROCESSTEXT_OFFSET UNITYSDK_OFFSET(0xF6C10B0)

namespace RPG::Client::Textmap {
namespace offsets {
struct TextProcessorManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76719u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Processors = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6C13A0u;
    static constexpr ::std::uintptr_t kRva_AddProcessor = 0xF6C0ED0u;
    static constexpr ::std::uintptr_t kRva_RemoveProcessor = 0xF6C0F80u;
    static constexpr ::std::uintptr_t kRva_ClearProcessors = 0xF6C1010u;
    static constexpr ::std::uintptr_t kRva_ProcessText = 0xF6C10B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextProcessorManager_TypeDefinitionIndex = 76719u;
#pragma pack(push, 1)
class TextProcessorManager : public ::Il2CppObject {
public:
    ::Il2CppList<::CIBOPFGCOMI*>* m_Processors; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6C13A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAP_TEXTPROCESSORMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAP_TEXTPROCESSORMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddProcessor = ::System::Void (*)(void*, ::CIBOPFGCOMI*, const ::MethodInfo*);
    struct Hook_AddProcessor { static constexpr ::std::uintptr_t rva = 0xF6C0ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddProcessor"; using Fn = Fn_AddProcessor; };
    ::System::Void AddProcessor(::CIBOPFGCOMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAP_TEXTPROCESSORMANAGER_ADDPROCESSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIBOPFGCOMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAP_TEXTPROCESSORMANAGER_ADDPROCESSOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveProcessor = ::System::Void (*)(void*, ::CIBOPFGCOMI*, const ::MethodInfo*);
    struct Hook_RemoveProcessor { static constexpr ::std::uintptr_t rva = 0xF6C0F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveProcessor"; using Fn = Fn_RemoveProcessor; };
    ::System::Void RemoveProcessor(::CIBOPFGCOMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAP_TEXTPROCESSORMANAGER_REMOVEPROCESSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIBOPFGCOMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAP_TEXTPROCESSORMANAGER_REMOVEPROCESSOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearProcessors = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearProcessors { static constexpr ::std::uintptr_t rva = 0xF6C1010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearProcessors"; using Fn = Fn_ClearProcessors; };
    ::System::Void ClearProcessors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAP_TEXTPROCESSORMANAGER_CLEARPROCESSORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAP_TEXTPROCESSORMANAGER_CLEARPROCESSORS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessText = ::System::String* (*)(void*, ::System::String*, ::IELMGLNMLFN, ::RPG::Client::ITextProcessorContextProvider*, ::RPG::Client::TextCompileMetadata*, const ::MethodInfo*);
    struct Hook_ProcessText { static constexpr ::std::uintptr_t rva = 0xF6C10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessText"; using Fn = Fn_ProcessText; };
    ::System::String* ProcessText(::System::String* a1, ::IELMGLNMLFN a2, ::RPG::Client::ITextProcessorContextProvider* a3, ::RPG::Client::TextCompileMetadata* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAP_TEXTPROCESSORMANAGER_PROCESSTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::IELMGLNMLFN, ::RPG::Client::ITextProcessorContextProvider*, ::RPG::Client::TextCompileMetadata*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAP_TEXTPROCESSORMANAGER_PROCESSTEXT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextProcessorManager) == 0x18, "TextProcessorManager size mismatch");
static_assert(offsetof(TextProcessorManager, m_Processors) == 0x10, "TextProcessorManager.m_Processors offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Textmap
