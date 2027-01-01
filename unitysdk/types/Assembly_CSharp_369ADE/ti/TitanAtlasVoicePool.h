#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TITANATLASVOICEPOOL_CTOR_OFFSET UNITYSDK_OFFSET(0xF713620)
#define RPG_CLIENT_TITANATLASVOICEPOOL_CREATE_OFFSET UNITYSDK_OFFSET(0xF7135A0)
#define RPG_CLIENT_TITANATLASVOICEPOOL_ADDVOICEINFO_OFFSET UNITYSDK_OFFSET(0xF713660)
#define RPG_CLIENT_TITANATLASVOICEPOOL_GETRANDOMINFO_OFFSET UNITYSDK_OFFSET(0xF713710)
#define RPG_CLIENT_TITANATLASVOICEPOOL_SUMALLWEIGHT_OFFSET UNITYSDK_OFFSET(0xF713960)
#define RPG_CLIENT_TITANATLASVOICEPOOL_GET_ID_OFFSET UNITYSDK_OFFSET(0xF713AA0)
#define RPG_CLIENT_TITANATLASVOICEPOOL_SET_ID_OFFSET UNITYSDK_OFFSET(0xF713AB0)

namespace RPG::Client {
namespace offsets {
struct TitanAtlasVoicePool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71295u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Infos = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF713620u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF7135A0u;
    static constexpr ::std::uintptr_t kRva_AddVoiceInfo = 0xF713660u;
    static constexpr ::std::uintptr_t kRva_GetRandomInfo = 0xF713710u;
    static constexpr ::std::uintptr_t kRva_SumAllWeight = 0xF713960u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF713AA0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xF713AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TitanAtlasVoicePool_TypeDefinitionIndex = 71295u;
#pragma pack(push, 1)
class TitanAtlasVoicePool : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::TitanAtlasVoiceInfo*>* m_Infos; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF713620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASVOICEPOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASVOICEPOOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::TitanAtlasVoicePool* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF7135A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::TitanAtlasVoicePool* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASVOICEPOOL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TitanAtlasVoicePool* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASVOICEPOOL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddVoiceInfo = ::System::Void (*)(void*, ::RPG::Client::TitanAtlasVoiceInfo*, const ::MethodInfo*);
    struct Hook_AddVoiceInfo { static constexpr ::std::uintptr_t rva = 0xF713660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddVoiceInfo"; using Fn = Fn_AddVoiceInfo; };
    ::System::Void AddVoiceInfo(::RPG::Client::TitanAtlasVoiceInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASVOICEPOOL_ADDVOICEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TitanAtlasVoiceInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASVOICEPOOL_ADDVOICEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRandomInfo = ::RPG::Client::TitanAtlasVoiceInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRandomInfo { static constexpr ::std::uintptr_t rva = 0xF713710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRandomInfo"; using Fn = Fn_GetRandomInfo; };
    ::RPG::Client::TitanAtlasVoiceInfo* GetRandomInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASVOICEPOOL_GETRANDOMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TitanAtlasVoiceInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASVOICEPOOL_GETRANDOMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SumAllWeight = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_SumAllWeight { static constexpr ::std::uintptr_t rva = 0xF713960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SumAllWeight"; using Fn = Fn_SumAllWeight; };
    ::System::Int32 SumAllWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASVOICEPOOL_SUMALLWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASVOICEPOOL_SUMALLWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF713AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASVOICEPOOL_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASVOICEPOOL_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xF713AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASVOICEPOOL_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASVOICEPOOL_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TitanAtlasVoicePool) == 0x20, "TitanAtlasVoicePool size mismatch");
static_assert(offsetof(TitanAtlasVoicePool, m_Infos) == 0x10, "TitanAtlasVoicePool.m_Infos offset mismatch");
static_assert(offsetof(TitanAtlasVoicePool, m_ID_k_u_BackingField) == 0x18, "TitanAtlasVoicePool.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
