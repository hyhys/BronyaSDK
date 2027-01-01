#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/DesignDataMgr.h"

#define APPPABDOEJN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3FD650)
#define APPPABDOEJN_OCMANHDJEDF_OFFSET UNITYSDK_OFFSET(0x1E3FD520)
#define APPPABDOEJN_JGHPPCEKOGA_OFFSET UNITYSDK_OFFSET(0x1E3FD5F0)
#define APPPABDOEJN_KOBLMIABNDB_OFFSET UNITYSDK_OFFSET(0x1E3FD6B0)
#define APPPABDOEJN_FICABEOCKGP_OFFSET UNITYSDK_OFFSET(0x1E3FD700)
#define APPPABDOEJN_CFPLCJOJCEN_OFFSET UNITYSDK_OFFSET(0x1E3FD8B0)
#define APPPABDOEJN_INITASSETLOADERPROVIDER_OFFSET UNITYSDK_OFFSET(0x1E3FDAE0)
#define APPPABDOEJN_SYNCLOADBYTESFROMFILE_OFFSET UNITYSDK_OFFSET(0x1E3FDDC0)

namespace offsets {
struct APPPABDOEJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43052u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JKEPCPBCKBB = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3FD650u;
    static constexpr ::std::uintptr_t kRva_OCMANHDJEDF = 0x1E3FD520u;
    static constexpr ::std::uintptr_t kRva_JGHPPCEKOGA = 0x1E3FD5F0u;
    static constexpr ::std::uintptr_t kRva_KOBLMIABNDB = 0x1E3FD6B0u;
    static constexpr ::std::uintptr_t kRva_FICABEOCKGP = 0x1E3FD700u;
    static constexpr ::std::uintptr_t kRva_CFPLCJOJCEN = 0x1E3FD8B0u;
    static constexpr ::std::uintptr_t kRva_m_InitAssetLoaderProvider = 0x1E3FDAE0u;
    static constexpr int kSlot_m_InitAssetLoaderProvider = 4;
    static constexpr ::std::uintptr_t kRva_SyncLoadBytesFromFile = 0x1E3FDDC0u;
    static constexpr int kSlot_SyncLoadBytesFromFile = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APPPABDOEJN_TypeDefinitionIndex = 43052u;
#pragma pack(push, 1)
class APPPABDOEJN : public ::RPG::Client::DesignDataMgr {
public:
    ::System::Boolean JKEPCPBCKBB; // 0x80
    ::std::uint8_t _tail_pad_0x81[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3FD650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APPPABDOEJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APPPABDOEJN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OCMANHDJEDF = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OCMANHDJEDF { static constexpr ::std::uintptr_t rva = 0x1E3FD520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCMANHDJEDF"; using Fn = Fn_OCMANHDJEDF; };
    static ::System::Boolean OCMANHDJEDF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APPPABDOEJN_OCMANHDJEDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APPPABDOEJN_OCMANHDJEDF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JGHPPCEKOGA = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_JGHPPCEKOGA { static constexpr ::std::uintptr_t rva = 0x1E3FD5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGHPPCEKOGA"; using Fn = Fn_JGHPPCEKOGA; };
    static ::System::Boolean JGHPPCEKOGA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APPPABDOEJN_JGHPPCEKOGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APPPABDOEJN_JGHPPCEKOGA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KOBLMIABNDB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KOBLMIABNDB { static constexpr ::std::uintptr_t rva = 0x1E3FD6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOBLMIABNDB"; using Fn = Fn_KOBLMIABNDB; };
    ::System::Boolean KOBLMIABNDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APPPABDOEJN_KOBLMIABNDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APPPABDOEJN_KOBLMIABNDB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FICABEOCKGP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FICABEOCKGP { static constexpr ::std::uintptr_t rva = 0x1E3FD700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FICABEOCKGP"; using Fn = Fn_FICABEOCKGP; };
    ::System::Void FICABEOCKGP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APPPABDOEJN_FICABEOCKGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APPPABDOEJN_FICABEOCKGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFPLCJOJCEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFPLCJOJCEN { static constexpr ::std::uintptr_t rva = 0x1E3FD8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFPLCJOJCEN"; using Fn = Fn_CFPLCJOJCEN; };
    ::System::Void CFPLCJOJCEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APPPABDOEJN_CFPLCJOJCEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APPPABDOEJN_CFPLCJOJCEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAssetLoaderProvider = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAssetLoaderProvider { static constexpr ::std::uintptr_t rva = 0x1E3FDAE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "_InitAssetLoaderProvider"; using Fn = Fn_m_InitAssetLoaderProvider; };
    ::System::Void m_InitAssetLoaderProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APPPABDOEJN_INITASSETLOADERPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APPPABDOEJN_INITASSETLOADERPROVIDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitAssetLoaderProvider() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncLoadBytesFromFile = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_SyncLoadBytesFromFile { static constexpr ::std::uintptr_t rva = 0x1E3FDDC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SyncLoadBytesFromFile"; using Fn = Fn_SyncLoadBytesFromFile; };
    ::Il2CppArray<::System::Byte>* SyncLoadBytesFromFile(::System::String* a1, ::System::Int64 a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APPPABDOEJN_SYNCLOADBYTESFROMFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APPPABDOEJN_SYNCLOADBYTESFROMFILE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_SyncLoadBytesFromFile(::System::String* a1, ::System::Int64 a2, ::System::Int64 a3) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APPPABDOEJN) == 0x88, "APPPABDOEJN size mismatch");
static_assert(offsetof(APPPABDOEJN, JKEPCPBCKBB) == 0x80, "APPPABDOEJN.JKEPCPBCKBB offset mismatch");
UNITYSDK_DIAG_POP
