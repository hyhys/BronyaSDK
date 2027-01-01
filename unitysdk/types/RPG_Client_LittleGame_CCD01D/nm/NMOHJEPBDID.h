#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NMOHJEPBDID_CTOR_OFFSET UNITYSDK_OFFSET(0x1E987990)
#define NMOHJEPBDID_MIDAFFJBEJA_OFFSET UNITYSDK_OFFSET(0x1E9875B0)
#define NMOHJEPBDID_MALHCDOEEEI_OFFSET UNITYSDK_OFFSET(0x1E987690)
#define NMOHJEPBDID_MNKBDLLKLKB_OFFSET UNITYSDK_OFFSET(0x1E9876F0)
#define NMOHJEPBDID_BAINJOPCGBL_OFFSET UNITYSDK_OFFSET(0x1E987710)
#define NMOHJEPBDID_CKFBIFODCPJ_OFFSET UNITYSDK_OFFSET(0x1E987870)
#define NMOHJEPBDID_ABAKJJNCNOJ_OFFSET UNITYSDK_OFFSET(0x1E987930)

namespace offsets {
struct NMOHJEPBDID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44273u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E987990u;
    static constexpr ::std::uintptr_t kRva_MIDAFFJBEJA = 0x1E9875B0u;
    static constexpr ::std::uintptr_t kRva_MALHCDOEEEI = 0x1E987690u;
    static constexpr ::std::uintptr_t kRva_MNKBDLLKLKB = 0x1E9876F0u;
    static constexpr ::std::uintptr_t kRva_BAINJOPCGBL = 0x1E987710u;
    static constexpr ::std::uintptr_t kRva_CKFBIFODCPJ = 0x1E987870u;
    static constexpr ::std::uintptr_t kRva_ABAKJJNCNOJ = 0x1E987930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMOHJEPBDID_TypeDefinitionIndex = 44273u;
#pragma pack(push, 1)
class NMOHJEPBDID : public ::Il2CppObject {
public:
    using u_u_c = ::NMOHJEPBDID__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E987990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMOHJEPBDID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMOHJEPBDID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MIDAFFJBEJA = ::LGDKLEKKDLC* (*)(void*, const ::MethodInfo*);
    struct Hook_MIDAFFJBEJA { static constexpr ::std::uintptr_t rva = 0x1E9875B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIDAFFJBEJA"; using Fn = Fn_MIDAFFJBEJA; };
    ::LGDKLEKKDLC* MIDAFFJBEJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMOHJEPBDID_MIDAFFJBEJA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LGDKLEKKDLC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMOHJEPBDID_MIDAFFJBEJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MALHCDOEEEI = ::MMKLPBKJMCI* (*)(void*, const ::MethodInfo*);
    struct Hook_MALHCDOEEEI { static constexpr ::std::uintptr_t rva = 0x1E987690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MALHCDOEEEI"; using Fn = Fn_MALHCDOEEEI; };
    ::MMKLPBKJMCI* MALHCDOEEEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMOHJEPBDID_MALHCDOEEEI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MMKLPBKJMCI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMOHJEPBDID_MALHCDOEEEI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MNKBDLLKLKB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MNKBDLLKLKB { static constexpr ::std::uintptr_t rva = 0x1E9876F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNKBDLLKLKB"; using Fn = Fn_MNKBDLLKLKB; };
    ::System::Boolean MNKBDLLKLKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMOHJEPBDID_MNKBDLLKLKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMOHJEPBDID_MNKBDLLKLKB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BAINJOPCGBL = ::LGDKLEKKDLC* (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::KGMBGMIGHOE*>*, ::KGMBGMIGHOE*, ::RPG::Client::LittleGame::MonopolyGameState, const ::MethodInfo*);
    struct Hook_BAINJOPCGBL { static constexpr ::std::uintptr_t rva = 0x1E987710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAINJOPCGBL"; using Fn = Fn_BAINJOPCGBL; };
    ::LGDKLEKKDLC* BAINJOPCGBL(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppList<::KGMBGMIGHOE*>* a3, ::KGMBGMIGHOE* a4, ::RPG::Client::LittleGame::MonopolyGameState a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMOHJEPBDID_BAINJOPCGBL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LGDKLEKKDLC* (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::KGMBGMIGHOE*>*, ::KGMBGMIGHOE*, ::RPG::Client::LittleGame::MonopolyGameState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMOHJEPBDID_BAINJOPCGBL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CKFBIFODCPJ = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::KGMBGMIGHOE*>*, ::KGMBGMIGHOE*, ::RPG::Client::LittleGame::MonopolyGameState, const ::MethodInfo*);
    struct Hook_CKFBIFODCPJ { static constexpr ::std::uintptr_t rva = 0x1E987870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKFBIFODCPJ"; using Fn = Fn_CKFBIFODCPJ; };
    ::System::Void CKFBIFODCPJ(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppList<::KGMBGMIGHOE*>* a3, ::KGMBGMIGHOE* a4, ::RPG::Client::LittleGame::MonopolyGameState a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMOHJEPBDID_CKFBIFODCPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::KGMBGMIGHOE*>*, ::KGMBGMIGHOE*, ::RPG::Client::LittleGame::MonopolyGameState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMOHJEPBDID_CKFBIFODCPJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ABAKJJNCNOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABAKJJNCNOJ { static constexpr ::std::uintptr_t rva = 0x1E987930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABAKJJNCNOJ"; using Fn = Fn_ABAKJJNCNOJ; };
    ::System::Void ABAKJJNCNOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMOHJEPBDID_ABAKJJNCNOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMOHJEPBDID_ABAKJJNCNOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
