#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKAKCBHPLAB_CTOR_OFFSET UNITYSDK_OFFSET(0xC812F90)
#define BKAKCBHPLAB_CCTOR_OFFSET UNITYSDK_OFFSET(0xC813650)
#define BKAKCBHPLAB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC812FC0)
#define BKAKCBHPLAB_CPCAFOACNJO_OFFSET UNITYSDK_OFFSET(0xC8130D0)
#define BKAKCBHPLAB_GLDEHIOBKPB_OFFSET UNITYSDK_OFFSET(0xC813580)

namespace offsets {
struct BKAKCBHPLAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55372u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_NGCPHLMENKB = 0x5FA60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC812F90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC813650u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC812FC0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_CPCAFOACNJO = 0xC8130D0u;
    static constexpr ::std::uintptr_t kRva_GLDEHIOBKPB = 0xC813580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKAKCBHPLAB_TypeDefinitionIndex = 55372u;
#pragma pack(push, 1)
class BKAKCBHPLAB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_NGCPHLMENKB() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BKAKCBHPLAB_TypeDefinitionIndex, 0x5FA60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::ACDJHCBFNJN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC812F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::ACDJHCBFNJN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKAKCBHPLAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::ACDJHCBFNJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKAKCBHPLAB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC813650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKAKCBHPLAB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKAKCBHPLAB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC812FC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKAKCBHPLAB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKAKCBHPLAB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CPCAFOACNJO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CPCAFOACNJO { static constexpr ::std::uintptr_t rva = 0xC8130D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPCAFOACNJO"; using Fn = Fn_CPCAFOACNJO; };
    ::System::Void CPCAFOACNJO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKAKCBHPLAB_CPCAFOACNJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKAKCBHPLAB_CPCAFOACNJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLDEHIOBKPB = ::System::UInt32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GLDEHIOBKPB { static constexpr ::std::uintptr_t rva = 0xC813580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLDEHIOBKPB"; using Fn = Fn_GLDEHIOBKPB; };
    static ::System::UInt32 GLDEHIOBKPB(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKAKCBHPLAB_GLDEHIOBKPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKAKCBHPLAB_GLDEHIOBKPB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
