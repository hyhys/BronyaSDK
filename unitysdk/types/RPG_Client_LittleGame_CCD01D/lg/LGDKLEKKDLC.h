#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Entitas_6EEEF2/Entity.h"

#define LGDKLEKKDLC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E90A410)
#define LGDKLEKKDLC_JKECHJIELDD_OFFSET UNITYSDK_OFFSET(0x1E909F40)
#define LGDKLEKKDLC_KMBDGONCGIN_OFFSET UNITYSDK_OFFSET(0x1E909FF0)
#define LGDKLEKKDLC_EJOKIAIEDPP_OFFSET UNITYSDK_OFFSET(0x1E90A050)
#define LGDKLEKKDLC_CKFBIFODCPJ_OFFSET UNITYSDK_OFFSET(0x1E90A180)
#define LGDKLEKKDLC_ABAKJJNCNOJ_OFFSET UNITYSDK_OFFSET(0x1E90A2B0)
#define LGDKLEKKDLC_MALHCDOEEEI_OFFSET UNITYSDK_OFFSET(0x1E90A300)
#define LGDKLEKKDLC_MNKBDLLKLKB_OFFSET UNITYSDK_OFFSET(0x1E90A3B0)

namespace offsets {
struct LGDKLEKKDLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44275u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E90A410u;
    static constexpr ::std::uintptr_t kRva_JKECHJIELDD = 0x1E909F40u;
    static constexpr ::std::uintptr_t kRva_KMBDGONCGIN = 0x1E909FF0u;
    static constexpr ::std::uintptr_t kRva_EJOKIAIEDPP = 0x1E90A050u;
    static constexpr ::std::uintptr_t kRva_CKFBIFODCPJ = 0x1E90A180u;
    static constexpr ::std::uintptr_t kRva_ABAKJJNCNOJ = 0x1E90A2B0u;
    static constexpr ::std::uintptr_t kRva_MALHCDOEEEI = 0x1E90A300u;
    static constexpr ::std::uintptr_t kRva_MNKBDLLKLKB = 0x1E90A3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGDKLEKKDLC_TypeDefinitionIndex = 44275u;
#pragma pack(push, 1)
class LGDKLEKKDLC : public ::Entitas::Entity {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E90A410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGDKLEKKDLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGDKLEKKDLC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKECHJIELDD = ::MMKLPBKJMCI* (*)(void*, const ::MethodInfo*);
    struct Hook_JKECHJIELDD { static constexpr ::std::uintptr_t rva = 0x1E909F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKECHJIELDD"; using Fn = Fn_JKECHJIELDD; };
    ::MMKLPBKJMCI* JKECHJIELDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGDKLEKKDLC_JKECHJIELDD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MMKLPBKJMCI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGDKLEKKDLC_JKECHJIELDD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMBDGONCGIN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KMBDGONCGIN { static constexpr ::std::uintptr_t rva = 0x1E909FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMBDGONCGIN"; using Fn = Fn_KMBDGONCGIN; };
    ::System::Boolean KMBDGONCGIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGDKLEKKDLC_KMBDGONCGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGDKLEKKDLC_KMBDGONCGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EJOKIAIEDPP = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::KGMBGMIGHOE*>*, ::KGMBGMIGHOE*, ::RPG::Client::LittleGame::MonopolyGameState, const ::MethodInfo*);
    struct Hook_EJOKIAIEDPP { static constexpr ::std::uintptr_t rva = 0x1E90A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJOKIAIEDPP"; using Fn = Fn_EJOKIAIEDPP; };
    ::System::Void EJOKIAIEDPP(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppList<::KGMBGMIGHOE*>* a3, ::KGMBGMIGHOE* a4, ::RPG::Client::LittleGame::MonopolyGameState a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGDKLEKKDLC_EJOKIAIEDPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::KGMBGMIGHOE*>*, ::KGMBGMIGHOE*, ::RPG::Client::LittleGame::MonopolyGameState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGDKLEKKDLC_EJOKIAIEDPP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CKFBIFODCPJ = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::KGMBGMIGHOE*>*, ::KGMBGMIGHOE*, ::RPG::Client::LittleGame::MonopolyGameState, const ::MethodInfo*);
    struct Hook_CKFBIFODCPJ { static constexpr ::std::uintptr_t rva = 0x1E90A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKFBIFODCPJ"; using Fn = Fn_CKFBIFODCPJ; };
    ::System::Void CKFBIFODCPJ(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppList<::KGMBGMIGHOE*>* a3, ::KGMBGMIGHOE* a4, ::RPG::Client::LittleGame::MonopolyGameState a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGDKLEKKDLC_CKFBIFODCPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::KGMBGMIGHOE*>*, ::KGMBGMIGHOE*, ::RPG::Client::LittleGame::MonopolyGameState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGDKLEKKDLC_CKFBIFODCPJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ABAKJJNCNOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABAKJJNCNOJ { static constexpr ::std::uintptr_t rva = 0x1E90A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABAKJJNCNOJ"; using Fn = Fn_ABAKJJNCNOJ; };
    ::System::Void ABAKJJNCNOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGDKLEKKDLC_ABAKJJNCNOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGDKLEKKDLC_ABAKJJNCNOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MALHCDOEEEI = ::MMKLPBKJMCI* (*)(void*, const ::MethodInfo*);
    struct Hook_MALHCDOEEEI { static constexpr ::std::uintptr_t rva = 0x1E90A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MALHCDOEEEI"; using Fn = Fn_MALHCDOEEEI; };
    ::MMKLPBKJMCI* MALHCDOEEEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGDKLEKKDLC_MALHCDOEEEI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MMKLPBKJMCI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGDKLEKKDLC_MALHCDOEEEI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MNKBDLLKLKB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MNKBDLLKLKB { static constexpr ::std::uintptr_t rva = 0x1E90A3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNKBDLLKLKB"; using Fn = Fn_MNKBDLLKLKB; };
    ::System::Boolean MNKBDLLKLKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGDKLEKKDLC_MNKBDLLKLKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGDKLEKKDLC_MNKBDLLKLKB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGDKLEKKDLC) == 0x98, "LGDKLEKKDLC size mismatch");
UNITYSDK_DIAG_POP
