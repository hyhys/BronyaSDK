#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEFIELDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDBAB230)
#define RPG_CLIENT_CAKERACEFIELDINFO_INIT_OFFSET UNITYSDK_OFFSET(0xDBAAD10)
#define RPG_CLIENT_CAKERACEFIELDINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDBAAF80)
#define RPG_CLIENT_CAKERACEFIELDINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xDBAB020)
#define RPG_CLIENT_CAKERACEFIELDINFO_GETFIELD_OFFSET UNITYSDK_OFFSET(0xDB8D920)
#define RPG_CLIENT_CAKERACEFIELDINFO_GET_FIELDMAP_OFFSET UNITYSDK_OFFSET(0xDBAB1F0)

namespace RPG::Client {
namespace offsets {
struct CakeRaceFieldInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65641u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FieldMap = 0x10u;
    static constexpr ::std::size_t kField_m_IsInited = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBAB230u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDBAAD10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDBAAF80u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDBAB020u;
    static constexpr ::std::uintptr_t kRva_GetField = 0xDB8D920u;
    static constexpr ::std::uintptr_t kRva_get_FieldMap = 0xDBAB1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceFieldInfo_TypeDefinitionIndex = 65641u;
#pragma pack(push, 1)
class CakeRaceFieldInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::CakeRaceFieldData*>* m_FieldMap; // 0x10
    ::System::Boolean m_IsInited; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBAB230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDBAAD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDBAAF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDBAB020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDINFO_SYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetField = ::RPG::Client::CakeRaceFieldData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetField { static constexpr ::std::uintptr_t rva = 0xDB8D920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetField"; using Fn = Fn_GetField; };
    ::RPG::Client::CakeRaceFieldData* GetField(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDINFO_GETFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceFieldData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDINFO_GETFIELD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FieldMap = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldMap { static constexpr ::std::uintptr_t rva = 0xDBAB1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldMap"; using Fn = Fn_get_FieldMap; };
    ::Il2CppObject* get_FieldMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEFIELDINFO_GET_FIELDMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEFIELDINFO_GET_FIELDMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceFieldInfo) == 0x20, "CakeRaceFieldInfo size mismatch");
static_assert(offsetof(CakeRaceFieldInfo, m_FieldMap) == 0x10, "CakeRaceFieldInfo.m_FieldMap offset mismatch");
static_assert(offsetof(CakeRaceFieldInfo, m_IsInited) == 0x18, "CakeRaceFieldInfo.m_IsInited offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
