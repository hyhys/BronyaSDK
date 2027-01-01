#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KIFCLJJAOFJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC3A7200)
#define KIFCLJJAOFJ_CLEAR_OFFSET UNITYSDK_OFFSET(0xC3A6F60)
#define KIFCLJJAOFJ_CHINLBJOLJE_OFFSET UNITYSDK_OFFSET(0xC3A6FA0)
#define KIFCLJJAOFJ_JIKPFKJFKIC_OFFSET UNITYSDK_OFFSET(0xC3A7070)
#define KIFCLJJAOFJ_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xC3A7160)
#define KIFCLJJAOFJ_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0xC3A71A0)
#define KIFCLJJAOFJ_DBKHHLKOBHO_OFFSET UNITYSDK_OFFSET(0xC3A71E0)
#define KIFCLJJAOFJ_FIIIDGBIHNB_OFFSET UNITYSDK_OFFSET(0xC3A71F0)

namespace offsets {
struct KIFCLJJAOFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56066u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JOIPPIKNILC = 0x10u;
    static constexpr ::std::size_t kField_AMPFMKELIBO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3A7200u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC3A6F60u;
    static constexpr int kSlot_Clear = 7;
    static constexpr ::std::uintptr_t kRva_CHINLBJOLJE = 0xC3A6FA0u;
    static constexpr int kSlot_CHINLBJOLJE = 4;
    static constexpr ::std::uintptr_t kRva_JIKPFKJFKIC = 0xC3A7070u;
    static constexpr int kSlot_JIKPFKJFKIC = 5;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xC3A7160u;
    static constexpr int kSlot_DAMDMJJKLON = 8;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0xC3A71A0u;
    static constexpr int kSlot_NLBNJGKAMII = 9;
    static constexpr ::std::uintptr_t kRva_DBKHHLKOBHO = 0xC3A71E0u;
    static constexpr ::std::uintptr_t kRva_FIIIDGBIHNB = 0xC3A71F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIFCLJJAOFJ_TypeDefinitionIndex = 56066u;
#pragma pack(push, 1)
class KIFCLJJAOFJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* JOIPPIKNILC; // 0x10
    ::BGMKDGACBNI* AMPFMKELIBO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3A7200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIFCLJJAOFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIFCLJJAOFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC3A6F60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIFCLJJAOFJ_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIFCLJJAOFJ_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CHINLBJOLJE = ::System::Void (*)(void*, ::BGMKDGACBNI*, const ::MethodInfo*);
    struct Hook_CHINLBJOLJE { static constexpr ::std::uintptr_t rva = 0xC3A6FA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CHINLBJOLJE"; using Fn = Fn_CHINLBJOLJE; };
    ::System::Void CHINLBJOLJE(::BGMKDGACBNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIFCLJJAOFJ_CHINLBJOLJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGMKDGACBNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIFCLJJAOFJ_CHINLBJOLJE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CHINLBJOLJE(::BGMKDGACBNI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JIKPFKJFKIC = ::System::Void (*)(void*, ::BGMKDGACBNI*, const ::MethodInfo*);
    struct Hook_JIKPFKJFKIC { static constexpr ::std::uintptr_t rva = 0xC3A7070u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JIKPFKJFKIC"; using Fn = Fn_JIKPFKJFKIC; };
    ::System::Void JIKPFKJFKIC(::BGMKDGACBNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIFCLJJAOFJ_JIKPFKJFKIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGMKDGACBNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIFCLJJAOFJ_JIKPFKJFKIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JIKPFKJFKIC(::BGMKDGACBNI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xC3A7160u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIFCLJJAOFJ_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIFCLJJAOFJ_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0xC3A71A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIFCLJJAOFJ_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIFCLJJAOFJ_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_DBKHHLKOBHO = ::BGMKDGACBNI* (*)(void*, const ::MethodInfo*);
    struct Hook_DBKHHLKOBHO { static constexpr ::std::uintptr_t rva = 0xC3A71E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBKHHLKOBHO"; using Fn = Fn_DBKHHLKOBHO; };
    ::BGMKDGACBNI* DBKHHLKOBHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIFCLJJAOFJ_DBKHHLKOBHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BGMKDGACBNI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIFCLJJAOFJ_DBKHHLKOBHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FIIIDGBIHNB = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_FIIIDGBIHNB { static constexpr ::std::uintptr_t rva = 0xC3A71F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIIIDGBIHNB"; using Fn = Fn_FIIIDGBIHNB; };
    ::RPG::GameCore::GameEntity* FIIIDGBIHNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIFCLJJAOFJ_FIIIDGBIHNB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIFCLJJAOFJ_FIIIDGBIHNB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIFCLJJAOFJ) == 0x20, "KIFCLJJAOFJ size mismatch");
static_assert(offsetof(KIFCLJJAOFJ, JOIPPIKNILC) == 0x10, "KIFCLJJAOFJ.JOIPPIKNILC offset mismatch");
static_assert(offsetof(KIFCLJJAOFJ, AMPFMKELIBO) == 0x18, "KIFCLJJAOFJ.AMPFMKELIBO offset mismatch");
UNITYSDK_DIAG_POP
