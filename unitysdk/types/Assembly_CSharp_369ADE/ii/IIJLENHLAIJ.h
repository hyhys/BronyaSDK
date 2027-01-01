#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/pl/PlayerActionSet.h"

#define IIJLENHLAIJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBDC1210)
#define IIJLENHLAIJ_LGBGLMPLFPG_OFFSET UNITYSDK_OFFSET(0xBDC1250)
#define IIJLENHLAIJ_CAEOKAPNKPH_OFFSET UNITYSDK_OFFSET(0xBDC1430)
#define IIJLENHLAIJ_KCBADEKEAHN_OFFSET UNITYSDK_OFFSET(0xBDC1DB0)
#define IIJLENHLAIJ_FFAIPPNHABN_OFFSET UNITYSDK_OFFSET(0xBDC21F0)
#define IIJLENHLAIJ_IDKIELKJNAH_OFFSET UNITYSDK_OFFSET(0xBDC2280)
#define IIJLENHLAIJ_BLFEIMIMBJC_OFFSET UNITYSDK_OFFSET(0xBDC14D0)

namespace offsets {
struct IIJLENHLAIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63879u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDC1210u;
    static constexpr ::std::uintptr_t kRva_LGBGLMPLFPG = 0xBDC1250u;
    static constexpr ::std::uintptr_t kRva_CAEOKAPNKPH = 0xBDC1430u;
    static constexpr ::std::uintptr_t kRva_KCBADEKEAHN = 0xBDC1DB0u;
    static constexpr ::std::uintptr_t kRva_FFAIPPNHABN = 0xBDC21F0u;
    static constexpr ::std::uintptr_t kRva_IDKIELKJNAH = 0xBDC2280u;
    static constexpr ::std::uintptr_t kRva_BLFEIMIMBJC = 0xBDC14D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIJLENHLAIJ_TypeDefinitionIndex = 63879u;
#pragma pack(push, 1)
class IIJLENHLAIJ : public ::InControl::PlayerActionSet {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDC1210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJLENHLAIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJLENHLAIJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LGBGLMPLFPG = ::InControl::PlayerAction* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LGBGLMPLFPG { static constexpr ::std::uintptr_t rva = 0xBDC1250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGBGLMPLFPG"; using Fn = Fn_LGBGLMPLFPG; };
    ::InControl::PlayerAction* LGBGLMPLFPG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJLENHLAIJ_LGBGLMPLFPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::PlayerAction* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJLENHLAIJ_LGBGLMPLFPG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CAEOKAPNKPH = ::InControl::PlayerAction* (*)(void*, ::RPG::Client::InControlActionData*, const ::MethodInfo*);
    struct Hook_CAEOKAPNKPH { static constexpr ::std::uintptr_t rva = 0xBDC1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAEOKAPNKPH"; using Fn = Fn_CAEOKAPNKPH; };
    ::InControl::PlayerAction* CAEOKAPNKPH(::RPG::Client::InControlActionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJLENHLAIJ_CAEOKAPNKPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::PlayerAction* (*)(void*, ::RPG::Client::InControlActionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJLENHLAIJ_CAEOKAPNKPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCBADEKEAHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCBADEKEAHN { static constexpr ::std::uintptr_t rva = 0xBDC1DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCBADEKEAHN"; using Fn = Fn_KCBADEKEAHN; };
    ::System::Void KCBADEKEAHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJLENHLAIJ_KCBADEKEAHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJLENHLAIJ_KCBADEKEAHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFAIPPNHABN = ::System::Boolean (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_FFAIPPNHABN { static constexpr ::std::uintptr_t rva = 0xBDC21F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFAIPPNHABN"; using Fn = Fn_FFAIPPNHABN; };
    ::System::Boolean FFAIPPNHABN(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJLENHLAIJ_FFAIPPNHABN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJLENHLAIJ_FFAIPPNHABN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDKIELKJNAH = ::System::Boolean (*)(void*, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IDKIELKJNAH { static constexpr ::std::uintptr_t rva = 0xBDC2280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDKIELKJNAH"; using Fn = Fn_IDKIELKJNAH; };
    ::System::Boolean IDKIELKJNAH(::Il2CppArray<::System::UInt32>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJLENHLAIJ_IDKIELKJNAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJLENHLAIJ_IDKIELKJNAH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BLFEIMIMBJC = ::System::Void (*)(void*, ::RPG::Client::InControlActionData*, ::InControl::PlayerAction*, const ::MethodInfo*);
    struct Hook_BLFEIMIMBJC { static constexpr ::std::uintptr_t rva = 0xBDC14D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLFEIMIMBJC"; using Fn = Fn_BLFEIMIMBJC; };
    ::System::Void BLFEIMIMBJC(::RPG::Client::InControlActionData* a1, ::InControl::PlayerAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIJLENHLAIJ_BLFEIMIMBJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::InControlActionData*, ::InControl::PlayerAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIJLENHLAIJ_BLFEIMIMBJC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIJLENHLAIJ) == 0x98, "IIJLENHLAIJ size mismatch");
UNITYSDK_DIAG_POP
