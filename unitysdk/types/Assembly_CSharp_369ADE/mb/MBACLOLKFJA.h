#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define MBACLOLKFJA_CTOR_OFFSET UNITYSDK_OFFSET(0xC87B900)
#define MBACLOLKFJA_UPDATEEXPERTROLEUNLOCK_OFFSET UNITYSDK_OFFSET(0xC87B6C0)
#define MBACLOLKFJA_UPDATEADDROLE_OFFSET UNITYSDK_OFFSET(0xC87B840)
#define MBACLOLKFJA_UPDATEAFTER_OFFSET UNITYSDK_OFFSET(0xC87B890)

namespace offsets {
struct MBACLOLKFJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67975u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GAJICDKPHPA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC87B900u;
    static constexpr ::std::uintptr_t kRva_UpdateExpertRoleUnlock = 0xC87B6C0u;
    static constexpr int kSlot_UpdateExpertRoleUnlock = 42;
    static constexpr ::std::uintptr_t kRva_UpdateAddRole = 0xC87B840u;
    static constexpr int kSlot_UpdateAddRole = 17;
    static constexpr ::std::uintptr_t kRva_UpdateAfter = 0xC87B890u;
    static constexpr int kSlot_UpdateAfter = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBACLOLKFJA_TypeDefinitionIndex = 67975u;
#pragma pack(push, 1)
class MBACLOLKFJA : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    ::System::UInt32 GAJICDKPHPA; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC87B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBACLOLKFJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBACLOLKFJA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateExpertRoleUnlock = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateExpertRoleUnlock { static constexpr ::std::uintptr_t rva = 0xC87B6C0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "UpdateExpertRoleUnlock"; using Fn = Fn_UpdateExpertRoleUnlock; };
    ::System::Void UpdateExpertRoleUnlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBACLOLKFJA_UPDATEEXPERTROLEUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBACLOLKFJA_UPDATEEXPERTROLEUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateExpertRoleUnlock(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1);
    }
    using Fn_UpdateAddRole = ::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*);
    struct Hook_UpdateAddRole { static constexpr ::std::uintptr_t rva = 0xC87B840u; static constexpr int slot = 17; static constexpr ::std::string_view name = "UpdateAddRole"; using Fn = Fn_UpdateAddRole; };
    ::System::Void UpdateAddRole(::CDEAABODKCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBACLOLKFJA_UPDATEADDROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBACLOLKFJA_UPDATEADDROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAddRole(::CDEAABODKCP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_UpdateAfter = ::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_UpdateAfter { static constexpr ::std::uintptr_t rva = 0xC87B890u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UpdateAfter"; using Fn = Fn_UpdateAfter; };
    ::System::Void UpdateAfter(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBACLOLKFJA_UPDATEAFTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBACLOLKFJA_UPDATEAFTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAfter(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBACLOLKFJA) == 0x18, "MBACLOLKFJA size mismatch");
static_assert(offsetof(MBACLOLKFJA, GAJICDKPHPA) == 0x10, "MBACLOLKFJA.GAJICDKPHPA offset mismatch");
UNITYSDK_DIAG_POP
