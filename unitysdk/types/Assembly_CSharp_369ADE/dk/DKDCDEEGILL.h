#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DKDCDEEGILL_CTOR_OFFSET UNITYSDK_OFFSET(0x110487F0)
#define DKDCDEEGILL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x11048890)
#define DKDCDEEGILL_HOODGGALJEL_OFFSET UNITYSDK_OFFSET(0x110488D0)
#define DKDCDEEGILL_LJKLOKHHIEC_OFFSET UNITYSDK_OFFSET(0x11048980)
#define DKDCDEEGILL_KMJFDCJIHOC_OFFSET UNITYSDK_OFFSET(0x11048A00)
#define DKDCDEEGILL_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x11048DD0)

namespace offsets {
struct DKDCDEEGILL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54316u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LAHJMFDLJPL = 0x10u;
    static constexpr ::std::size_t kField_LLEEKMAIHFO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x110487F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x11048890u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_HOODGGALJEL = 0x110488D0u;
    static constexpr ::std::uintptr_t kRva_LJKLOKHHIEC = 0x11048980u;
    static constexpr ::std::uintptr_t kRva_KMJFDCJIHOC = 0x11048A00u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x11048DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKDCDEEGILL_TypeDefinitionIndex = 54316u;
#pragma pack(push, 1)
class DKDCDEEGILL : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::NAKCADNKBCK*>* LAHJMFDLJPL; // 0x10
    ::Il2CppList<::KIBHANONAPI*>* LLEEKMAIHFO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x110487F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDCDEEGILL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDCDEEGILL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x11048890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDCDEEGILL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDCDEEGILL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HOODGGALJEL = ::System::Void (*)(void*, ::System::UInt32, ::NAKCADNKBCK*, const ::MethodInfo*);
    struct Hook_HOODGGALJEL { static constexpr ::std::uintptr_t rva = 0x110488D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOODGGALJEL"; using Fn = Fn_HOODGGALJEL; };
    ::System::Void HOODGGALJEL(::System::UInt32 a1, ::NAKCADNKBCK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDCDEEGILL_HOODGGALJEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::NAKCADNKBCK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDCDEEGILL_HOODGGALJEL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LJKLOKHHIEC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LJKLOKHHIEC { static constexpr ::std::uintptr_t rva = 0x11048980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJKLOKHHIEC"; using Fn = Fn_LJKLOKHHIEC; };
    ::System::Void LJKLOKHHIEC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDCDEEGILL_LJKLOKHHIEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDCDEEGILL_LJKLOKHHIEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMJFDCJIHOC = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppArray<::System::UInt32>*, ::System::Single, const ::MethodInfo*);
    struct Hook_KMJFDCJIHOC { static constexpr ::std::uintptr_t rva = 0x11048A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMJFDCJIHOC"; using Fn = Fn_KMJFDCJIHOC; };
    ::System::Void KMJFDCJIHOC(::System::String* a1, ::UnityEngine::Vector3 a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppArray<::System::UInt32>* a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDCDEEGILL_KMJFDCJIHOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppArray<::System::UInt32>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDCDEEGILL_KMJFDCJIHOC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x11048DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDCDEEGILL_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDCDEEGILL_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKDCDEEGILL) == 0x20, "DKDCDEEGILL size mismatch");
static_assert(offsetof(DKDCDEEGILL, LAHJMFDLJPL) == 0x10, "DKDCDEEGILL.LAHJMFDLJPL offset mismatch");
static_assert(offsetof(DKDCDEEGILL, LLEEKMAIHFO) == 0x18, "DKDCDEEGILL.LLEEKMAIHFO offset mismatch");
UNITYSDK_DIAG_POP
