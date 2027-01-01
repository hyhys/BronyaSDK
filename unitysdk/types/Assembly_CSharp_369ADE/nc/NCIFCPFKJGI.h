#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NCIFCPFKJGI_CTOR_OFFSET UNITYSDK_OFFSET(0xCB81DE0)
#define NCIFCPFKJGI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xCB81E00)
#define NCIFCPFKJGI_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xCB81E10)
#define NCIFCPFKJGI_GET_STAR_OFFSET UNITYSDK_OFFSET(0xCB81E20)
#define NCIFCPFKJGI_SET_STAR_OFFSET UNITYSDK_OFFSET(0xCB81E30)
#define NCIFCPFKJGI_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xCB81E40)
#define NCIFCPFKJGI_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xCB81E50)
#define NCIFCPFKJGI_GET_FARTHESTNODEID_OFFSET UNITYSDK_OFFSET(0xCB81E60)
#define NCIFCPFKJGI_SET_FARTHESTNODEID_OFFSET UNITYSDK_OFFSET(0xCB81E70)
#define NCIFCPFKJGI_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCB81E80)
#define NCIFCPFKJGI_JKNGKDLHEBL_OFFSET UNITYSDK_OFFSET(0xCB81EF0)

namespace offsets {
struct NCIFCPFKJGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85961u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Star_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_FarthestNodeID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LevelID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB81DE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xCB81E00u;
    static constexpr ::std::uintptr_t kRva_get_LevelID = 0xCB81E10u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xCB81E20u;
    static constexpr ::std::uintptr_t kRva_set_Star = 0xCB81E30u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xCB81E40u;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xCB81E50u;
    static constexpr ::std::uintptr_t kRva_get_FarthestNodeID = 0xCB81E60u;
    static constexpr ::std::uintptr_t kRva_set_FarthestNodeID = 0xCB81E70u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCB81E80u;
    static constexpr ::std::uintptr_t kRva_JKNGKDLHEBL = 0xCB81EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCIFCPFKJGI_TypeDefinitionIndex = 85961u;
#pragma pack(push, 1)
class NCIFCPFKJGI : public ::Il2CppObject {
public:
    ::System::UInt32 m_Star_k_u_BackingField; // 0x10
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::UInt32 m_FarthestNodeID_k_u_BackingField; // 0x18
    ::System::UInt32 m_LevelID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB81DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCIFCPFKJGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCIFCPFKJGI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xCB81E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCIFCPFKJGI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCIFCPFKJGI_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelID { static constexpr ::std::uintptr_t rva = 0xCB81E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelID"; using Fn = Fn_get_LevelID; };
    ::System::UInt32 get_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCIFCPFKJGI_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCIFCPFKJGI_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xCB81E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCIFCPFKJGI_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCIFCPFKJGI_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Star = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Star { static constexpr ::std::uintptr_t rva = 0xCB81E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Star"; using Fn = Fn_set_Star; };
    ::System::Void set_Star(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCIFCPFKJGI_SET_STAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCIFCPFKJGI_SET_STAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xCB81E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCIFCPFKJGI_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCIFCPFKJGI_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xCB81E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCIFCPFKJGI_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCIFCPFKJGI_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FarthestNodeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FarthestNodeID { static constexpr ::std::uintptr_t rva = 0xCB81E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FarthestNodeID"; using Fn = Fn_get_FarthestNodeID; };
    ::System::UInt32 get_FarthestNodeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCIFCPFKJGI_GET_FARTHESTNODEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCIFCPFKJGI_GET_FARTHESTNODEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FarthestNodeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FarthestNodeID { static constexpr ::std::uintptr_t rva = 0xCB81E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FarthestNodeID"; using Fn = Fn_set_FarthestNodeID; };
    ::System::Void set_FarthestNodeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCIFCPFKJGI_SET_FARTHESTNODEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCIFCPFKJGI_SET_FARTHESTNODEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCB81E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCIFCPFKJGI_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCIFCPFKJGI_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JKNGKDLHEBL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JKNGKDLHEBL { static constexpr ::std::uintptr_t rva = 0xCB81EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKNGKDLHEBL"; using Fn = Fn_JKNGKDLHEBL; };
    ::System::Void JKNGKDLHEBL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCIFCPFKJGI_JKNGKDLHEBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCIFCPFKJGI_JKNGKDLHEBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCIFCPFKJGI) == 0x20, "NCIFCPFKJGI size mismatch");
static_assert(offsetof(NCIFCPFKJGI, m_Star_k_u_BackingField) == 0x10, "NCIFCPFKJGI.m_Star_k_u_BackingField offset mismatch");
static_assert(offsetof(NCIFCPFKJGI, m_IsFinished_k_u_BackingField) == 0x14, "NCIFCPFKJGI.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(NCIFCPFKJGI, m_FarthestNodeID_k_u_BackingField) == 0x18, "NCIFCPFKJGI.m_FarthestNodeID_k_u_BackingField offset mismatch");
static_assert(offsetof(NCIFCPFKJGI, m_LevelID_k_u_BackingField) == 0x1C, "NCIFCPFKJGI.m_LevelID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
