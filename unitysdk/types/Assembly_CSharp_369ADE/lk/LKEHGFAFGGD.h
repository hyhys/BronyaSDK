#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LKEHGFAFGGD_CTOR_OFFSET UNITYSDK_OFFSET(0xC72F480)
#define LKEHGFAFGGD_LAKOGENJIDH_OFFSET UNITYSDK_OFFSET(0xC72F540)
#define LKEHGFAFGGD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC72F5F0)
#define LKEHGFAFGGD_PPJCEFJCHGD_OFFSET UNITYSDK_OFFSET(0xC730110)
#define LKEHGFAFGGD_KNAJIDNOOAN_OFFSET UNITYSDK_OFFSET(0xC730480)
#define LKEHGFAFGGD_FPEOAALAGCD_OFFSET UNITYSDK_OFFSET(0xC72FDC0)

namespace offsets {
struct LKEHGFAFGGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60693u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AFIBNIPMICJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC72F480u;
    static constexpr ::std::uintptr_t kRva_LAKOGENJIDH = 0xC72F540u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC72F5F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_PPJCEFJCHGD = 0xC730110u;
    static constexpr ::std::uintptr_t kRva_KNAJIDNOOAN = 0xC730480u;
    static constexpr ::std::uintptr_t kRva_FPEOAALAGCD = 0xC72FDC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKEHGFAFGGD_TypeDefinitionIndex = 60693u;
#pragma pack(push, 1)
class LKEHGFAFGGD : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::TransformComponent* AFIBNIPMICJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropAttractEnemy*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC72F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropAttractEnemy* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKEHGFAFGGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropAttractEnemy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKEHGFAFGGD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LAKOGENJIDH = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LAKOGENJIDH { static constexpr ::std::uintptr_t rva = 0xC72F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAKOGENJIDH"; using Fn = Fn_LAKOGENJIDH; };
    ::System::Single LAKOGENJIDH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKEHGFAFGGD_LAKOGENJIDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKEHGFAFGGD_LAKOGENJIDH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC72F5F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKEHGFAFGGD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKEHGFAFGGD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PPJCEFJCHGD = ::System::Boolean (*)(void*, ::RPG::GameCore::TransformComponent*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PPJCEFJCHGD { static constexpr ::std::uintptr_t rva = 0xC730110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPJCEFJCHGD"; using Fn = Fn_PPJCEFJCHGD; };
    ::System::Boolean PPJCEFJCHGD(::RPG::GameCore::TransformComponent* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKEHGFAFGGD_PPJCEFJCHGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TransformComponent*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKEHGFAFGGD_PPJCEFJCHGD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KNAJIDNOOAN = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KNAJIDNOOAN { static constexpr ::std::uintptr_t rva = 0xC730480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNAJIDNOOAN"; using Fn = Fn_KNAJIDNOOAN; };
    ::System::Boolean KNAJIDNOOAN(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKEHGFAFGGD_KNAJIDNOOAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKEHGFAFGGD_KNAJIDNOOAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FPEOAALAGCD = ::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*);
    struct Hook_FPEOAALAGCD { static constexpr ::std::uintptr_t rva = 0xC72FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPEOAALAGCD"; using Fn = Fn_FPEOAALAGCD; };
    ::Il2CppList<::RPG::GameCore::GameEntity*>* FPEOAALAGCD(::RPG::Client::AdventurePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKEHGFAFGGD_FPEOAALAGCD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKEHGFAFGGD_FPEOAALAGCD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKEHGFAFGGD) == 0x30, "LKEHGFAFGGD size mismatch");
static_assert(offsetof(LKEHGFAFGGD, AFIBNIPMICJ) == 0x28, "LKEHGFAFGGD.AFIBNIPMICJ offset mismatch");
UNITYSDK_DIAG_POP
