#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Multithread_C73B6B/SchedulerType.h"

#define HLFMLCCHMCA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBEB980)
#define HLFMLCCHMCA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1EBEBA00)
#define HLFMLCCHMCA_PABMJKIHLHG_OFFSET UNITYSDK_OFFSET(0x1EBEBBB0)
#define HLFMLCCHMCA_KHNCMBEFIKI_OFFSET UNITYSDK_OFFSET(0x1EBEBC60)
#define HLFMLCCHMCA_GET_GRAPH_OFFSET UNITYSDK_OFFSET(0x1EBEC160)
#define HLFMLCCHMCA_SET_GRAPH_OFFSET UNITYSDK_OFFSET(0x1EBEC170)

namespace offsets {
struct HLFMLCCHMCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45627u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Graph_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_NOMPNLAMMIF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBEB980u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1EBEBA00u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_PABMJKIHLHG = 0x1EBEBBB0u;
    static constexpr int kSlot_PABMJKIHLHG = 4;
    static constexpr ::std::uintptr_t kRva_KHNCMBEFIKI = 0x1EBEBC60u;
    static constexpr int kSlot_KHNCMBEFIKI = 5;
    static constexpr ::std::uintptr_t kRva_get_Graph = 0x1EBEC160u;
    static constexpr ::std::uintptr_t kRva_set_Graph = 0x1EBEC170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLFMLCCHMCA_TypeDefinitionIndex = 45627u;
#pragma pack(push, 1)
class HLFMLCCHMCA : public ::Il2CppObject {
public:
    ::INCOINEIGHJ* m_Graph_k_u_BackingField; // 0x10
    ::RPG::Client::Multithread::SchedulerType NOMPNLAMMIF; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Multithread::SchedulerType, ::INCOINEIGHJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBEB980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Multithread::SchedulerType a1, ::INCOINEIGHJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFMLCCHMCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Multithread::SchedulerType, ::INCOINEIGHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFMLCCHMCA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1EBEBA00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFMLCCHMCA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFMLCCHMCA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PABMJKIHLHG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PABMJKIHLHG { static constexpr ::std::uintptr_t rva = 0x1EBEBBB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PABMJKIHLHG"; using Fn = Fn_PABMJKIHLHG; };
    ::System::Void PABMJKIHLHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFMLCCHMCA_PABMJKIHLHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFMLCCHMCA_PABMJKIHLHG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PABMJKIHLHG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KHNCMBEFIKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHNCMBEFIKI { static constexpr ::std::uintptr_t rva = 0x1EBEBC60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KHNCMBEFIKI"; using Fn = Fn_KHNCMBEFIKI; };
    ::System::Void KHNCMBEFIKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFMLCCHMCA_KHNCMBEFIKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFMLCCHMCA_KHNCMBEFIKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHNCMBEFIKI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Graph = ::INCOINEIGHJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Graph { static constexpr ::std::uintptr_t rva = 0x1EBEC160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Graph"; using Fn = Fn_get_Graph; };
    ::INCOINEIGHJ* get_Graph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFMLCCHMCA_GET_GRAPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::INCOINEIGHJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFMLCCHMCA_GET_GRAPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Graph = ::System::Void (*)(void*, ::INCOINEIGHJ*, const ::MethodInfo*);
    struct Hook_set_Graph { static constexpr ::std::uintptr_t rva = 0x1EBEC170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Graph"; using Fn = Fn_set_Graph; };
    ::System::Void set_Graph(::INCOINEIGHJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFMLCCHMCA_SET_GRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INCOINEIGHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFMLCCHMCA_SET_GRAPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLFMLCCHMCA) == 0x20, "HLFMLCCHMCA size mismatch");
static_assert(offsetof(HLFMLCCHMCA, m_Graph_k_u_BackingField) == 0x10, "HLFMLCCHMCA.m_Graph_k_u_BackingField offset mismatch");
static_assert(offsetof(HLFMLCCHMCA, NOMPNLAMMIF) == 0x18, "HLFMLCCHMCA.NOMPNLAMMIF offset mismatch");
UNITYSDK_DIAG_POP
