#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DEBUGGING_GFXTEXMEMORYDUMP_CTOR_OFFSET UNITYSDK_OFFSET(0xDEA2400)
#define RPG_CLIENT_DEBUGGING_GFXTEXMEMORYDUMP_DUMPCPPGFXMEMORY_OFFSET UNITYSDK_OFFSET(0xDEA23D0)
#define RPG_CLIENT_DEBUGGING_GFXTEXMEMORYDUMP_DUMPCSGFXMEMORY_OFFSET UNITYSDK_OFFSET(0xDEA23E0)
#define RPG_CLIENT_DEBUGGING_GFXTEXMEMORYDUMP_RESOLVE_OFFSET UNITYSDK_OFFSET(0xDEA23F0)

namespace RPG::Client::Debugging {
namespace offsets {
struct GfxTexMemoryDump_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88365u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEA2400u;
    static constexpr ::std::uintptr_t kRva_DumpCppGfxMemory = 0xDEA23D0u;
    static constexpr ::std::uintptr_t kRva_DumpCsGfxMemory = 0xDEA23E0u;
    static constexpr ::std::uintptr_t kRva_Resolve = 0xDEA23F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GfxTexMemoryDump_TypeDefinitionIndex = 88365u;
#pragma pack(push, 1)
class GfxTexMemoryDump : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEA2400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGING_GFXTEXMEMORYDUMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGING_GFXTEXMEMORYDUMP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DumpCppGfxMemory = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DumpCppGfxMemory { static constexpr ::std::uintptr_t rva = 0xDEA23D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DumpCppGfxMemory"; using Fn = Fn_DumpCppGfxMemory; };
    static ::System::Void DumpCppGfxMemory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGING_GFXTEXMEMORYDUMP_DUMPCPPGFXMEMORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGING_GFXTEXMEMORYDUMP_DUMPCPPGFXMEMORY_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DumpCsGfxMemory = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DumpCsGfxMemory { static constexpr ::std::uintptr_t rva = 0xDEA23E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DumpCsGfxMemory"; using Fn = Fn_DumpCsGfxMemory; };
    static ::System::Void DumpCsGfxMemory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGING_GFXTEXMEMORYDUMP_DUMPCSGFXMEMORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGING_GFXTEXMEMORYDUMP_DUMPCSGFXMEMORY_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Resolve = ::Il2CppList<::Il2CppDictionary<::System::String*, ::System::Single>*>* (*)(const ::MethodInfo*);
    struct Hook_Resolve { static constexpr ::std::uintptr_t rva = 0xDEA23F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Resolve"; using Fn = Fn_Resolve; };
    static ::Il2CppList<::Il2CppDictionary<::System::String*, ::System::Single>*>* Resolve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGING_GFXTEXMEMORYDUMP_RESOLVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppDictionary<::System::String*, ::System::Single>*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGING_GFXTEXMEMORYDUMP_RESOLVE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GfxTexMemoryDump) == 0x10, "GfxTexMemoryDump size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Debugging
