#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HGBBKPCCGDB_CTOR_OFFSET UNITYSDK_OFFSET(0x1774D0D0)
#define HGBBKPCCGDB_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1774D0B0)
#define HGBBKPCCGDB_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1774D0C0)
#define HGBBKPCCGDB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1774D0F0)
#define HGBBKPCCGDB_CAGCHKJHMPD_OFFSET UNITYSDK_OFFSET(0x1774D140)
#define HGBBKPCCGDB_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1774D190)
#define HGBBKPCCGDB_LEIMFEIBEJB_OFFSET UNITYSDK_OFFSET(0x1774D220)
#define HGBBKPCCGDB_GEFEECHPKCF_OFFSET UNITYSDK_OFFSET(0x1774D290)

namespace offsets {
struct HGBBKPCCGDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71826u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CCAHGFIABKE = 0x10u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x18u;
    static constexpr ::std::uint32_t kStatic_m_Instance_k_u_BackingField = 0x77C10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1774D0D0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1774D0B0u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0x1774D0C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1774D0F0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_CAGCHKJHMPD = 0x1774D140u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1774D190u;
    static constexpr ::std::uintptr_t kRva_LEIMFEIBEJB = 0x1774D220u;
    static constexpr ::std::uintptr_t kRva_GEFEECHPKCF = 0x1774D290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGBBKPCCGDB_TypeDefinitionIndex = 71826u;
#pragma pack(push, 1)
class HGBBKPCCGDB : public ::Il2CppObject {
public:
    ::RPG::Client::InflatableFighterPuzzleBoard* CCAHGFIABKE; // 0x10
    ::System::Single PGMIOKKLHIE; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HGBBKPCCGDB** StaticGet_m_Instance_k_u_BackingField() noexcept {
        return reinterpret_cast<::HGBBKPCCGDB**>(::Il2CppClass::GetStaticFieldFromIndex(HGBBKPCCGDB_TypeDefinitionIndex, 0x77C10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::InflatableFighterPuzzleBoard*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1774D0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::InflatableFighterPuzzleBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBBKPCCGDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::InflatableFighterPuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBBKPCCGDB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Instance = ::HGBBKPCCGDB* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1774D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::HGBBKPCCGDB* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBBKPCCGDB_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGBBKPCCGDB* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBBKPCCGDB_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::HGBBKPCCGDB*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0x1774D0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::HGBBKPCCGDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBBKPCCGDB_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HGBBKPCCGDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBBKPCCGDB_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1774D0F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBBKPCCGDB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBBKPCCGDB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CAGCHKJHMPD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CAGCHKJHMPD { static constexpr ::std::uintptr_t rva = 0x1774D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAGCHKJHMPD"; using Fn = Fn_CAGCHKJHMPD; };
    ::System::Boolean CAGCHKJHMPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBBKPCCGDB_CAGCHKJHMPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBBKPCCGDB_CAGCHKJHMPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1774D190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBBKPCCGDB_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBBKPCCGDB_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEIMFEIBEJB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEIMFEIBEJB { static constexpr ::std::uintptr_t rva = 0x1774D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEIMFEIBEJB"; using Fn = Fn_LEIMFEIBEJB; };
    ::System::Void LEIMFEIBEJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBBKPCCGDB_LEIMFEIBEJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBBKPCCGDB_LEIMFEIBEJB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GEFEECHPKCF = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GEFEECHPKCF { static constexpr ::std::uintptr_t rva = 0x1774D290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEFEECHPKCF"; using Fn = Fn_GEFEECHPKCF; };
    ::System::Single GEFEECHPKCF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBBKPCCGDB_GEFEECHPKCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBBKPCCGDB_GEFEECHPKCF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGBBKPCCGDB) == 0x20, "HGBBKPCCGDB size mismatch");
static_assert(offsetof(HGBBKPCCGDB, CCAHGFIABKE) == 0x10, "HGBBKPCCGDB.CCAHGFIABKE offset mismatch");
static_assert(offsetof(HGBBKPCCGDB, PGMIOKKLHIE) == 0x18, "HGBBKPCCGDB.PGMIOKKLHIE offset mismatch");
UNITYSDK_DIAG_POP
