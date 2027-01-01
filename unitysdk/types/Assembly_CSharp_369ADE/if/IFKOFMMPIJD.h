#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFKOFMMPIJD_CTOR_OFFSET UNITYSDK_OFFSET(0x17A1D8B0)
#define IFKOFMMPIJD_NACNMCOEPPC_OFFSET UNITYSDK_OFFSET(0x17A1C6C0)
#define IFKOFMMPIJD_JGPMFLGGLGN_OFFSET UNITYSDK_OFFSET(0x17A1C900)
#define IFKOFMMPIJD_AOLGDPBEFGH_OFFSET UNITYSDK_OFFSET(0x17A1CA20)
#define IFKOFMMPIJD_MAPPPAOOJPK_OFFSET UNITYSDK_OFFSET(0x17A1C7A0)
#define IFKOFMMPIJD_KBHGGCBKJFJ_OFFSET UNITYSDK_OFFSET(0x17A1C760)

namespace offsets {
struct IFKOFMMPIJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85205u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A1D8B0u;
    static constexpr ::std::uintptr_t kRva_NACNMCOEPPC = 0x17A1C6C0u;
    static constexpr int kSlot_NACNMCOEPPC = 4;
    static constexpr ::std::uintptr_t kRva_JGPMFLGGLGN = 0x17A1C900u;
    static constexpr int kSlot_JGPMFLGGLGN = 5;
    static constexpr ::std::uintptr_t kRva_AOLGDPBEFGH = 0x17A1CA20u;
    static constexpr ::std::uintptr_t kRva_MAPPPAOOJPK = 0x17A1C7A0u;
    static constexpr ::std::uintptr_t kRva_KBHGGCBKJFJ = 0x17A1C760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFKOFMMPIJD_TypeDefinitionIndex = 85205u;
#pragma pack(push, 1)
class IFKOFMMPIJD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A1D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFKOFMMPIJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFKOFMMPIJD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NACNMCOEPPC = ::System::Void (*)(void*, ::RPG::Client::AchievementData*, const ::MethodInfo*);
    struct Hook_NACNMCOEPPC { static constexpr ::std::uintptr_t rva = 0x17A1C6C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NACNMCOEPPC"; using Fn = Fn_NACNMCOEPPC; };
    ::System::Void NACNMCOEPPC(::RPG::Client::AchievementData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFKOFMMPIJD_NACNMCOEPPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AchievementData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFKOFMMPIJD_NACNMCOEPPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NACNMCOEPPC(::RPG::Client::AchievementData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JGPMFLGGLGN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JGPMFLGGLGN { static constexpr ::std::uintptr_t rva = 0x17A1C900u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JGPMFLGGLGN"; using Fn = Fn_JGPMFLGGLGN; };
    ::System::Void JGPMFLGGLGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFKOFMMPIJD_JGPMFLGGLGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFKOFMMPIJD_JGPMFLGGLGN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JGPMFLGGLGN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AOLGDPBEFGH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AOLGDPBEFGH { static constexpr ::std::uintptr_t rva = 0x17A1CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOLGDPBEFGH"; using Fn = Fn_AOLGDPBEFGH; };
    ::System::Void AOLGDPBEFGH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFKOFMMPIJD_AOLGDPBEFGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFKOFMMPIJD_AOLGDPBEFGH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAPPPAOOJPK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MAPPPAOOJPK { static constexpr ::std::uintptr_t rva = 0x17A1C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAPPPAOOJPK"; using Fn = Fn_MAPPPAOOJPK; };
    ::System::Void MAPPPAOOJPK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFKOFMMPIJD_MAPPPAOOJPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFKOFMMPIJD_MAPPPAOOJPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBHGGCBKJFJ = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_KBHGGCBKJFJ { static constexpr ::std::uintptr_t rva = 0x17A1C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBHGGCBKJFJ"; using Fn = Fn_KBHGGCBKJFJ; };
    static ::System::Boolean KBHGGCBKJFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFKOFMMPIJD_KBHGGCBKJFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFKOFMMPIJD_KBHGGCBKJFJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFKOFMMPIJD) == 0x10, "IFKOFMMPIJD size mismatch");
UNITYSDK_DIAG_POP
