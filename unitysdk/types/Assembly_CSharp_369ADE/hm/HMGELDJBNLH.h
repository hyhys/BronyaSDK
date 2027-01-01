#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMGELDJBNLH_CTOR_OFFSET UNITYSDK_OFFSET(0x178574D0)
#define HMGELDJBNLH_DCFDKFFEPOJ_OFFSET UNITYSDK_OFFSET(0x17857500)
#define HMGELDJBNLH_NDPGEKOCCAM_OFFSET UNITYSDK_OFFSET(0x178575C0)
#define HMGELDJBNLH_GJJOENMGPMB_OFFSET UNITYSDK_OFFSET(0x178577B0)
#define HMGELDJBNLH_GET_WAITFULLSYNCFINISH_OFFSET UNITYSDK_OFFSET(0x17857C80)
#define HMGELDJBNLH_SET_WAITFULLSYNCFINISH_OFFSET UNITYSDK_OFFSET(0x17857C90)

namespace offsets {
struct HMGELDJBNLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87615u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x10u;
    static constexpr ::std::size_t kField_PIACKEOFAOG = 0x18u;
    static constexpr ::std::size_t kField_JDGBDKHIEGG = 0x20u;
    static constexpr ::std::size_t kField_m_WaitFullSyncFinish_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_IKGLFMGELEN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178574D0u;
    static constexpr ::std::uintptr_t kRva_DCFDKFFEPOJ = 0x17857500u;
    static constexpr ::std::uintptr_t kRva_NDPGEKOCCAM = 0x178575C0u;
    static constexpr ::std::uintptr_t kRva_GJJOENMGPMB = 0x178577B0u;
    static constexpr ::std::uintptr_t kRva_get_WaitFullSyncFinish = 0x17857C80u;
    static constexpr ::std::uintptr_t kRva_set_WaitFullSyncFinish = 0x17857C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMGELDJBNLH_TypeDefinitionIndex = 87615u;
#pragma pack(push, 1)
class HMGELDJBNLH : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::HMGELDJBNLH__u_u_c_u_DisplayClass2_0;
    ::DFKLOFHDFDG* MJHHLOPFDNK; // 0x10
    ::EBGGEOGBOGN* PIACKEOFAOG; // 0x18
    ::OKIBHNGFOLI* JDGBDKHIEGG; // 0x20
    ::RPG::Client::Promises::Promise* m_WaitFullSyncFinish_k_u_BackingField; // 0x28
    ::System::Boolean IKGLFMGELEN; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178574D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGELDJBNLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGELDJBNLH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DCFDKFFEPOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCFDKFFEPOJ { static constexpr ::std::uintptr_t rva = 0x17857500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCFDKFFEPOJ"; using Fn = Fn_DCFDKFFEPOJ; };
    ::System::Void DCFDKFFEPOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGELDJBNLH_DCFDKFFEPOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGELDJBNLH_DCFDKFFEPOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NDPGEKOCCAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDPGEKOCCAM { static constexpr ::std::uintptr_t rva = 0x178575C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDPGEKOCCAM"; using Fn = Fn_NDPGEKOCCAM; };
    ::System::Void NDPGEKOCCAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGELDJBNLH_NDPGEKOCCAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGELDJBNLH_NDPGEKOCCAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJJOENMGPMB = ::System::Void (*)(void*, ::FIJJHJADLLM*, const ::MethodInfo*);
    struct Hook_GJJOENMGPMB { static constexpr ::std::uintptr_t rva = 0x178577B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJJOENMGPMB"; using Fn = Fn_GJJOENMGPMB; };
    ::System::Void GJJOENMGPMB(::FIJJHJADLLM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGELDJBNLH_GJJOENMGPMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FIJJHJADLLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGELDJBNLH_GJJOENMGPMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WaitFullSyncFinish = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaitFullSyncFinish { static constexpr ::std::uintptr_t rva = 0x17857C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaitFullSyncFinish"; using Fn = Fn_get_WaitFullSyncFinish; };
    ::RPG::Client::Promises::Promise* get_WaitFullSyncFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGELDJBNLH_GET_WAITFULLSYNCFINISH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGELDJBNLH_GET_WAITFULLSYNCFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WaitFullSyncFinish = ::System::Void (*)(void*, ::RPG::Client::Promises::Promise*, const ::MethodInfo*);
    struct Hook_set_WaitFullSyncFinish { static constexpr ::std::uintptr_t rva = 0x17857C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WaitFullSyncFinish"; using Fn = Fn_set_WaitFullSyncFinish; };
    ::System::Void set_WaitFullSyncFinish(::RPG::Client::Promises::Promise* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGELDJBNLH_SET_WAITFULLSYNCFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Promises::Promise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGELDJBNLH_SET_WAITFULLSYNCFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMGELDJBNLH) == 0x38, "HMGELDJBNLH size mismatch");
static_assert(offsetof(HMGELDJBNLH, MJHHLOPFDNK) == 0x10, "HMGELDJBNLH.MJHHLOPFDNK offset mismatch");
static_assert(offsetof(HMGELDJBNLH, PIACKEOFAOG) == 0x18, "HMGELDJBNLH.PIACKEOFAOG offset mismatch");
static_assert(offsetof(HMGELDJBNLH, JDGBDKHIEGG) == 0x20, "HMGELDJBNLH.JDGBDKHIEGG offset mismatch");
static_assert(offsetof(HMGELDJBNLH, m_WaitFullSyncFinish_k_u_BackingField) == 0x28, "HMGELDJBNLH.m_WaitFullSyncFinish_k_u_BackingField offset mismatch");
static_assert(offsetof(HMGELDJBNLH, IKGLFMGELEN) == 0x30, "HMGELDJBNLH.IKGLFMGELEN offset mismatch");
UNITYSDK_DIAG_POP
