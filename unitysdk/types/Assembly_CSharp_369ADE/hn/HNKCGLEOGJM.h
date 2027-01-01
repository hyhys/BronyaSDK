#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNKCGLEOGJM_CTOR_OFFSET UNITYSDK_OFFSET(0x178801B0)
#define HNKCGLEOGJM_GET_FILTERSTREAMINGITEM_OFFSET UNITYSDK_OFFSET(0x17880170)
#define HNKCGLEOGJM_SET_FILTERSTREAMINGITEM_OFFSET UNITYSDK_OFFSET(0x17880180)
#define HNKCGLEOGJM_GET_FILTERSTREAMINGBLOCK_OFFSET UNITYSDK_OFFSET(0x17880190)
#define HNKCGLEOGJM_SET_FILTERSTREAMINGBLOCK_OFFSET UNITYSDK_OFFSET(0x178801A0)

namespace offsets {
struct HNKCGLEOGJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77367u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FilterStreamingBlock_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_EDHBBJADHHJ = 0x18u;
    static constexpr ::std::size_t kField_EKHCOEPOJDL = 0x20u;
    static constexpr ::std::size_t kField_m_FilterStreamingItem_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_EIELMOPFPCG = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178801B0u;
    static constexpr ::std::uintptr_t kRva_get_FilterStreamingItem = 0x17880170u;
    static constexpr ::std::uintptr_t kRva_set_FilterStreamingItem = 0x17880180u;
    static constexpr ::std::uintptr_t kRva_get_FilterStreamingBlock = 0x17880190u;
    static constexpr ::std::uintptr_t kRva_set_FilterStreamingBlock = 0x178801A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNKCGLEOGJM_TypeDefinitionIndex = 77367u;
#pragma pack(push, 1)
class HNKCGLEOGJM : public ::Il2CppObject {
public:
    ::Il2CppObject* m_FilterStreamingBlock_k_u_BackingField; // 0x10
    ::RPG::Client::OpenWorld::Volume* EDHBBJADHHJ; // 0x18
    ::LJFHKAJPFNE* EKHCOEPOJDL; // 0x20
    ::Il2CppObject* m_FilterStreamingItem_k_u_BackingField; // 0x28
    ::System::Boolean EIELMOPFPCG; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178801B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNKCGLEOGJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNKCGLEOGJM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FilterStreamingItem = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FilterStreamingItem { static constexpr ::std::uintptr_t rva = 0x17880170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FilterStreamingItem"; using Fn = Fn_get_FilterStreamingItem; };
    ::Il2CppObject* get_FilterStreamingItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNKCGLEOGJM_GET_FILTERSTREAMINGITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNKCGLEOGJM_GET_FILTERSTREAMINGITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FilterStreamingItem = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_FilterStreamingItem { static constexpr ::std::uintptr_t rva = 0x17880180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FilterStreamingItem"; using Fn = Fn_set_FilterStreamingItem; };
    ::System::Void set_FilterStreamingItem(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNKCGLEOGJM_SET_FILTERSTREAMINGITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNKCGLEOGJM_SET_FILTERSTREAMINGITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FilterStreamingBlock = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FilterStreamingBlock { static constexpr ::std::uintptr_t rva = 0x17880190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FilterStreamingBlock"; using Fn = Fn_get_FilterStreamingBlock; };
    ::Il2CppObject* get_FilterStreamingBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNKCGLEOGJM_GET_FILTERSTREAMINGBLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNKCGLEOGJM_GET_FILTERSTREAMINGBLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FilterStreamingBlock = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_FilterStreamingBlock { static constexpr ::std::uintptr_t rva = 0x178801A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FilterStreamingBlock"; using Fn = Fn_set_FilterStreamingBlock; };
    ::System::Void set_FilterStreamingBlock(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNKCGLEOGJM_SET_FILTERSTREAMINGBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNKCGLEOGJM_SET_FILTERSTREAMINGBLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNKCGLEOGJM) == 0x38, "HNKCGLEOGJM size mismatch");
static_assert(offsetof(HNKCGLEOGJM, m_FilterStreamingBlock_k_u_BackingField) == 0x10, "HNKCGLEOGJM.m_FilterStreamingBlock_k_u_BackingField offset mismatch");
static_assert(offsetof(HNKCGLEOGJM, EDHBBJADHHJ) == 0x18, "HNKCGLEOGJM.EDHBBJADHHJ offset mismatch");
static_assert(offsetof(HNKCGLEOGJM, EKHCOEPOJDL) == 0x20, "HNKCGLEOGJM.EKHCOEPOJDL offset mismatch");
static_assert(offsetof(HNKCGLEOGJM, m_FilterStreamingItem_k_u_BackingField) == 0x28, "HNKCGLEOGJM.m_FilterStreamingItem_k_u_BackingField offset mismatch");
static_assert(offsetof(HNKCGLEOGJM, EIELMOPFPCG) == 0x30, "HNKCGLEOGJM.EIELMOPFPCG offset mismatch");
UNITYSDK_DIAG_POP
