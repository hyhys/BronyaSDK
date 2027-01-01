#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOPOLYMOVEPATHDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xECB2E00)
#define RPG_CLIENT_MONOPOLYMOVEPATHDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xECA8560)
#define RPG_CLIENT_MONOPOLYMOVEPATHDATA_GETMOVETYPE_OFFSET UNITYSDK_OFFSET(0xECB2E10)
#define RPG_CLIENT_MONOPOLYMOVEPATHDATA_GET_PATHLIST_OFFSET UNITYSDK_OFFSET(0xECB3080)
#define RPG_CLIENT_MONOPOLYMOVEPATHDATA_SET_PATHLIST_OFFSET UNITYSDK_OFFSET(0xECB3090)

namespace RPG::Client {
namespace offsets {
struct MonopolyMovePathData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69412u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PathList_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECB2E00u;
    static constexpr ::std::uintptr_t kRva_Create = 0xECA8560u;
    static constexpr ::std::uintptr_t kRva_m_GetMoveType = 0xECB2E10u;
    static constexpr ::std::uintptr_t kRva_get_PathList = 0xECB3080u;
    static constexpr ::std::uintptr_t kRva_set_PathList = 0xECB3090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyMovePathData_TypeDefinitionIndex = 69412u;
#pragma pack(push, 1)
class MonopolyMovePathData : public ::Il2CppObject {
public:
    ::Il2CppList<::KGMBGMIGHOE*>* m_PathList_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECB2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMOVEPATHDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMOVEPATHDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MonopolyMovePathData* (*)(::BLHGFHMEFMB*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xECA8560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MonopolyMovePathData* Create(::BLHGFHMEFMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMOVEPATHDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyMovePathData* (*)(::BLHGFHMEFMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMOVEPATHDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetMoveType = ::RPG::GameCore::MonopolyMapMoveType (*)(::EIDFCGLODFB*, ::EIDFCGLODFB*, const ::MethodInfo*);
    struct Hook_m_GetMoveType { static constexpr ::std::uintptr_t rva = 0xECB2E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMoveType"; using Fn = Fn_m_GetMoveType; };
    static ::RPG::GameCore::MonopolyMapMoveType m_GetMoveType(::EIDFCGLODFB* a1, ::EIDFCGLODFB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMOVEPATHDATA_GETMOVETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonopolyMapMoveType (*)(::EIDFCGLODFB*, ::EIDFCGLODFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMOVEPATHDATA_GETMOVETYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_PathList = ::Il2CppList<::KGMBGMIGHOE*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PathList { static constexpr ::std::uintptr_t rva = 0xECB3080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PathList"; using Fn = Fn_get_PathList; };
    ::Il2CppList<::KGMBGMIGHOE*>* get_PathList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMOVEPATHDATA_GET_PATHLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KGMBGMIGHOE*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMOVEPATHDATA_GET_PATHLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PathList = ::System::Void (*)(void*, ::Il2CppList<::KGMBGMIGHOE*>*, const ::MethodInfo*);
    struct Hook_set_PathList { static constexpr ::std::uintptr_t rva = 0xECB3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PathList"; using Fn = Fn_set_PathList; };
    ::System::Void set_PathList(::Il2CppList<::KGMBGMIGHOE*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYMOVEPATHDATA_SET_PATHLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::KGMBGMIGHOE*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYMOVEPATHDATA_SET_PATHLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyMovePathData) == 0x18, "MonopolyMovePathData size mismatch");
static_assert(offsetof(MonopolyMovePathData, m_PathList_k_u_BackingField) == 0x10, "MonopolyMovePathData.m_PathList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
