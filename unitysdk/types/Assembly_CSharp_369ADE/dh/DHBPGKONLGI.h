#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHBPGKONLGI_CTOR_OFFSET UNITYSDK_OFFSET(0x1038ED40)
#define DHBPGKONLGI_GET_ENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1038ED20)
#define DHBPGKONLGI_GET_RARITYLIST_OFFSET UNITYSDK_OFFSET(0x1038ED30)

namespace offsets {
struct DHBPGKONLGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78992u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RarityList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EntityRuntimeId_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1038ED40u;
    static constexpr ::std::uintptr_t kRva_get_EntityRuntimeId = 0x1038ED20u;
    static constexpr ::std::uintptr_t kRva_get_RarityList = 0x1038ED30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHBPGKONLGI_TypeDefinitionIndex = 78992u;
#pragma pack(push, 1)
class DHBPGKONLGI : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_RarityList_k_u_BackingField; // 0x10
    ::System::UInt32 m_EntityRuntimeId_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1038ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHBPGKONLGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHBPGKONLGI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_EntityRuntimeId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityRuntimeId { static constexpr ::std::uintptr_t rva = 0x1038ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityRuntimeId"; using Fn = Fn_get_EntityRuntimeId; };
    ::System::UInt32 get_EntityRuntimeId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHBPGKONLGI_GET_ENTITYRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHBPGKONLGI_GET_ENTITYRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RarityList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RarityList { static constexpr ::std::uintptr_t rva = 0x1038ED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RarityList"; using Fn = Fn_get_RarityList; };
    ::Il2CppList<::System::UInt32>* get_RarityList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHBPGKONLGI_GET_RARITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHBPGKONLGI_GET_RARITYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHBPGKONLGI) == 0x20, "DHBPGKONLGI size mismatch");
static_assert(offsetof(DHBPGKONLGI, m_RarityList_k_u_BackingField) == 0x10, "DHBPGKONLGI.m_RarityList_k_u_BackingField offset mismatch");
static_assert(offsetof(DHBPGKONLGI, m_EntityRuntimeId_k_u_BackingField) == 0x18, "DHBPGKONLGI.m_EntityRuntimeId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
