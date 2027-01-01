#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDMBNFAMCOI_CTOR_OFFSET UNITYSDK_OFFSET(0xC6201A0)
#define LDMBNFAMCOI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6201F0)
#define LDMBNFAMCOI_IFOMJFIBOKO_OFFSET UNITYSDK_OFFSET(0xC620290)
#define LDMBNFAMCOI_NOBEBCHOCHG_OFFSET UNITYSDK_OFFSET(0xC6209F0)
#define LDMBNFAMCOI_MAHGLDHEEGA_OFFSET UNITYSDK_OFFSET(0xC620410)
#define LDMBNFAMCOI_DMOMDANAJLG_OFFSET UNITYSDK_OFFSET(0xC620B10)
#define LDMBNFAMCOI_LHENJPMLLCG_OFFSET UNITYSDK_OFFSET(0xC620500)
#define LDMBNFAMCOI_GET_ENEMYLIST_OFFSET UNITYSDK_OFFSET(0xC620C90)
#define LDMBNFAMCOI_SET_ENEMYLIST_OFFSET UNITYSDK_OFFSET(0xC620CA0)

namespace offsets {
struct LDMBNFAMCOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85708u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnemyList_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6201A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC6201F0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_IFOMJFIBOKO = 0xC620290u;
    static constexpr ::std::uintptr_t kRva_NOBEBCHOCHG = 0xC6209F0u;
    static constexpr ::std::uintptr_t kRva_MAHGLDHEEGA = 0xC620410u;
    static constexpr ::std::uintptr_t kRva_DMOMDANAJLG = 0xC620B10u;
    static constexpr ::std::uintptr_t kRva_LHENJPMLLCG = 0xC620500u;
    static constexpr ::std::uintptr_t kRva_get_EnemyList = 0xC620C90u;
    static constexpr ::std::uintptr_t kRva_set_EnemyList = 0xC620CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDMBNFAMCOI_TypeDefinitionIndex = 85708u;
#pragma pack(push, 1)
class LDMBNFAMCOI : public ::Il2CppObject {
public:
    using u_u_c = ::LDMBNFAMCOI__u_u_c;
    using u_u_c_u_DisplayClass3_0 = ::LDMBNFAMCOI__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::LDMBNFAMCOI__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass6_0 = ::LDMBNFAMCOI__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass6_1 = ::LDMBNFAMCOI__u_u_c_u_DisplayClass6_1;
    ::Il2CppList<::ECNEEKNHIOE*>* m_EnemyList_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6201A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDMBNFAMCOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDMBNFAMCOI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC6201F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDMBNFAMCOI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDMBNFAMCOI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IFOMJFIBOKO = ::ECNEEKNHIOE* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IFOMJFIBOKO { static constexpr ::std::uintptr_t rva = 0xC620290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFOMJFIBOKO"; using Fn = Fn_IFOMJFIBOKO; };
    ::ECNEEKNHIOE* IFOMJFIBOKO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDMBNFAMCOI_IFOMJFIBOKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECNEEKNHIOE* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDMBNFAMCOI_IFOMJFIBOKO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOBEBCHOCHG = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NOBEBCHOCHG { static constexpr ::std::uintptr_t rva = 0xC6209F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOBEBCHOCHG"; using Fn = Fn_NOBEBCHOCHG; };
    ::System::Void NOBEBCHOCHG(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDMBNFAMCOI_NOBEBCHOCHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDMBNFAMCOI_NOBEBCHOCHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAHGLDHEEGA = ::ECNEEKNHIOE* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MAHGLDHEEGA { static constexpr ::std::uintptr_t rva = 0xC620410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAHGLDHEEGA"; using Fn = Fn_MAHGLDHEEGA; };
    ::ECNEEKNHIOE* MAHGLDHEEGA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDMBNFAMCOI_MAHGLDHEEGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECNEEKNHIOE* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDMBNFAMCOI_MAHGLDHEEGA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMOMDANAJLG = ::ECNEEKNHIOE* (*)(void*, const ::MethodInfo*);
    struct Hook_DMOMDANAJLG { static constexpr ::std::uintptr_t rva = 0xC620B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMOMDANAJLG"; using Fn = Fn_DMOMDANAJLG; };
    ::ECNEEKNHIOE* DMOMDANAJLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDMBNFAMCOI_DMOMDANAJLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECNEEKNHIOE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDMBNFAMCOI_DMOMDANAJLG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LHENJPMLLCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHENJPMLLCG { static constexpr ::std::uintptr_t rva = 0xC620500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHENJPMLLCG"; using Fn = Fn_LHENJPMLLCG; };
    ::System::Void LHENJPMLLCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDMBNFAMCOI_LHENJPMLLCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDMBNFAMCOI_LHENJPMLLCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyList = ::Il2CppList<::ECNEEKNHIOE*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyList { static constexpr ::std::uintptr_t rva = 0xC620C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyList"; using Fn = Fn_get_EnemyList; };
    ::Il2CppList<::ECNEEKNHIOE*>* get_EnemyList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDMBNFAMCOI_GET_ENEMYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::ECNEEKNHIOE*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDMBNFAMCOI_GET_ENEMYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyList = ::System::Void (*)(void*, ::Il2CppList<::ECNEEKNHIOE*>*, const ::MethodInfo*);
    struct Hook_set_EnemyList { static constexpr ::std::uintptr_t rva = 0xC620CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyList"; using Fn = Fn_set_EnemyList; };
    ::System::Void set_EnemyList(::Il2CppList<::ECNEEKNHIOE*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDMBNFAMCOI_SET_ENEMYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::ECNEEKNHIOE*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDMBNFAMCOI_SET_ENEMYLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDMBNFAMCOI) == 0x18, "LDMBNFAMCOI size mismatch");
static_assert(offsetof(LDMBNFAMCOI, m_EnemyList_k_u_BackingField) == 0x10, "LDMBNFAMCOI.m_EnemyList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
