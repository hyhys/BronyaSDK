#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMJHKIEJNLJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE443A0)
#define HMJHKIEJNLJ_JOMCNBEIHIB_OFFSET UNITYSDK_OFFSET(0x1FE45330)
#define HMJHKIEJNLJ_GBJNJBKJJLA_OFFSET UNITYSDK_OFFSET(0x1FE45360)
#define HMJHKIEJNLJ_BCIOCMAADNE_OFFSET UNITYSDK_OFFSET(0x1FE579B0)
#define HMJHKIEJNLJ_BCOEGEPNGDH_OFFSET UNITYSDK_OFFSET(0x1FE578D0)
#define HMJHKIEJNLJ_DOIBPHGKOJN_OFFSET UNITYSDK_OFFSET(0x1FE579D0)
#define HMJHKIEJNLJ_IEGEJOHPNMA_OFFSET UNITYSDK_OFFSET(0x1FE578A0)
#define HMJHKIEJNLJ_GET_READPTR_OFFSET UNITYSDK_OFFSET(0x1FE579E0)
#define HMJHKIEJNLJ_SET_READPTR_OFFSET UNITYSDK_OFFSET(0x1FE579F0)
#define HMJHKIEJNLJ_GET_WRITEPTR_OFFSET UNITYSDK_OFFSET(0x1FE57A00)
#define HMJHKIEJNLJ_SET_WRITEPTR_OFFSET UNITYSDK_OFFSET(0x1FE57A10)
#define HMJHKIEJNLJ_KKENKKKEDDK_OFFSET UNITYSDK_OFFSET(0x1FE45310)
#define HMJHKIEJNLJ_JLPFIKBFDPK_OFFSET UNITYSDK_OFFSET(0x1FE578C0)

namespace offsets {
struct HMJHKIEJNLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45756u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDBOGJHLEIG = 0x10u;
    static constexpr ::std::size_t kField_m_WritePtr_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ReadPtr_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE443A0u;
    static constexpr ::std::uintptr_t kRva_JOMCNBEIHIB = 0x1FE45330u;
    static constexpr ::std::uintptr_t kRva_GBJNJBKJJLA = 0x1FE45360u;
    static constexpr ::std::uintptr_t kRva_BCIOCMAADNE = 0x1FE579B0u;
    static constexpr ::std::uintptr_t kRva_BCOEGEPNGDH = 0x1FE578D0u;
    static constexpr ::std::uintptr_t kRva_DOIBPHGKOJN = 0x1FE579D0u;
    static constexpr ::std::uintptr_t kRva_IEGEJOHPNMA = 0x1FE578A0u;
    static constexpr ::std::uintptr_t kRva_get_ReadPtr = 0x1FE579E0u;
    static constexpr ::std::uintptr_t kRva_set_ReadPtr = 0x1FE579F0u;
    static constexpr ::std::uintptr_t kRva_get_WritePtr = 0x1FE57A00u;
    static constexpr ::std::uintptr_t kRva_set_WritePtr = 0x1FE57A10u;
    static constexpr ::std::uintptr_t kRva_KKENKKKEDDK = 0x1FE45310u;
    static constexpr ::std::uintptr_t kRva_JLPFIKBFDPK = 0x1FE578C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMJHKIEJNLJ_TypeDefinitionIndex = 45756u;
#pragma pack(push, 1)
class HMJHKIEJNLJ : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* BDBOGJHLEIG; // 0x10
    ::System::Int32 m_WritePtr_k_u_BackingField; // 0x18
    ::System::Int32 m_ReadPtr_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE443A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMJHKIEJNLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMJHKIEJNLJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JOMCNBEIHIB = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JOMCNBEIHIB { static constexpr ::std::uintptr_t rva = 0x1FE45330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOMCNBEIHIB"; using Fn = Fn_JOMCNBEIHIB; };
    ::System::Void JOMCNBEIHIB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMJHKIEJNLJ_JOMCNBEIHIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMJHKIEJNLJ_JOMCNBEIHIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBJNJBKJJLA = ::RPG::Client::NetPacket* (*)(void*, ::HKPIOEDCHAH*, const ::MethodInfo*);
    struct Hook_GBJNJBKJJLA { static constexpr ::std::uintptr_t rva = 0x1FE45360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBJNJBKJJLA"; using Fn = Fn_GBJNJBKJJLA; };
    ::RPG::Client::NetPacket* GBJNJBKJJLA(::HKPIOEDCHAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMJHKIEJNLJ_GBJNJBKJJLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NetPacket* (*)(void*, ::HKPIOEDCHAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMJHKIEJNLJ_GBJNJBKJJLA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCIOCMAADNE = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BCIOCMAADNE { static constexpr ::std::uintptr_t rva = 0x1FE579B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCIOCMAADNE"; using Fn = Fn_BCIOCMAADNE; };
    ::System::Void BCIOCMAADNE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMJHKIEJNLJ_BCIOCMAADNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMJHKIEJNLJ_BCIOCMAADNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCOEGEPNGDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCOEGEPNGDH { static constexpr ::std::uintptr_t rva = 0x1FE578D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCOEGEPNGDH"; using Fn = Fn_BCOEGEPNGDH; };
    ::System::Void BCOEGEPNGDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMJHKIEJNLJ_BCOEGEPNGDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMJHKIEJNLJ_BCOEGEPNGDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOIBPHGKOJN = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_DOIBPHGKOJN { static constexpr ::std::uintptr_t rva = 0x1FE579D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOIBPHGKOJN"; using Fn = Fn_DOIBPHGKOJN; };
    ::Il2CppArray<::System::Byte>* DOIBPHGKOJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMJHKIEJNLJ_DOIBPHGKOJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMJHKIEJNLJ_DOIBPHGKOJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IEGEJOHPNMA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_IEGEJOHPNMA { static constexpr ::std::uintptr_t rva = 0x1FE578A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEGEJOHPNMA"; using Fn = Fn_IEGEJOHPNMA; };
    ::System::Int32 IEGEJOHPNMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMJHKIEJNLJ_IEGEJOHPNMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMJHKIEJNLJ_IEGEJOHPNMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReadPtr = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReadPtr { static constexpr ::std::uintptr_t rva = 0x1FE579E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReadPtr"; using Fn = Fn_get_ReadPtr; };
    ::System::Int32 get_ReadPtr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMJHKIEJNLJ_GET_READPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMJHKIEJNLJ_GET_READPTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReadPtr = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ReadPtr { static constexpr ::std::uintptr_t rva = 0x1FE579F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReadPtr"; using Fn = Fn_set_ReadPtr; };
    ::System::Void set_ReadPtr(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMJHKIEJNLJ_SET_READPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMJHKIEJNLJ_SET_READPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WritePtr = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WritePtr { static constexpr ::std::uintptr_t rva = 0x1FE57A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WritePtr"; using Fn = Fn_get_WritePtr; };
    ::System::Int32 get_WritePtr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMJHKIEJNLJ_GET_WRITEPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMJHKIEJNLJ_GET_WRITEPTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WritePtr = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_WritePtr { static constexpr ::std::uintptr_t rva = 0x1FE57A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WritePtr"; using Fn = Fn_set_WritePtr; };
    ::System::Void set_WritePtr(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMJHKIEJNLJ_SET_WRITEPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMJHKIEJNLJ_SET_WRITEPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKENKKKEDDK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_KKENKKKEDDK { static constexpr ::std::uintptr_t rva = 0x1FE45310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKENKKKEDDK"; using Fn = Fn_KKENKKKEDDK; };
    ::System::Int32 KKENKKKEDDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMJHKIEJNLJ_KKENKKKEDDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMJHKIEJNLJ_KKENKKKEDDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLPFIKBFDPK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JLPFIKBFDPK { static constexpr ::std::uintptr_t rva = 0x1FE578C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLPFIKBFDPK"; using Fn = Fn_JLPFIKBFDPK; };
    ::System::Int32 JLPFIKBFDPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMJHKIEJNLJ_JLPFIKBFDPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMJHKIEJNLJ_JLPFIKBFDPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMJHKIEJNLJ) == 0x20, "HMJHKIEJNLJ size mismatch");
static_assert(offsetof(HMJHKIEJNLJ, BDBOGJHLEIG) == 0x10, "HMJHKIEJNLJ.BDBOGJHLEIG offset mismatch");
static_assert(offsetof(HMJHKIEJNLJ, m_WritePtr_k_u_BackingField) == 0x18, "HMJHKIEJNLJ.m_WritePtr_k_u_BackingField offset mismatch");
static_assert(offsetof(HMJHKIEJNLJ, m_ReadPtr_k_u_BackingField) == 0x1C, "HMJHKIEJNLJ.m_ReadPtr_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
