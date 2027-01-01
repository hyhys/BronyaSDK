#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CGAGOFECAHD_CTOR_OFFSET UNITYSDK_OFFSET(0xE002940)
#define CGAGOFECAHD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE002970)
#define CGAGOFECAHD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xE0029C0)
#define CGAGOFECAHD_ALDFCFBCONJ_OFFSET UNITYSDK_OFFSET(0xE002BA0)
#define CGAGOFECAHD_BEDILGMLOLM_OFFSET UNITYSDK_OFFSET(0xE002CF0)
#define CGAGOFECAHD_KOCLGAFFGOP_OFFSET UNITYSDK_OFFSET(0xE003060)

namespace offsets {
struct CGAGOFECAHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60421u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDCJFIMPKLP = 0x28u;
    static constexpr ::std::size_t kField_NIEEEFLKLGA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE002940u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE002970u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xE0029C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_ALDFCFBCONJ = 0xE002BA0u;
    static constexpr ::std::uintptr_t kRva_BEDILGMLOLM = 0xE002CF0u;
    static constexpr ::std::uintptr_t kRva_KOCLGAFFGOP = 0xE003060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGAGOFECAHD_TypeDefinitionIndex = 60421u;
#pragma pack(push, 1)
class CGAGOFECAHD : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::Client::RuntimeGroupManager* KDCJFIMPKLP; // 0x28
    ::RPG::Client::Map* NIEEEFLKLGA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CreateNPC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE002940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CreateNPC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAGOFECAHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CreateNPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAGOFECAHD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE002970u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAGOFECAHD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAGOFECAHD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xE0029C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAGOFECAHD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAGOFECAHD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ALDFCFBCONJ = ::System::Void (*)(void*, ::RPG::GameCore::NpcEntityInfo*, const ::MethodInfo*);
    struct Hook_ALDFCFBCONJ { static constexpr ::std::uintptr_t rva = 0xE002BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALDFCFBCONJ"; using Fn = Fn_ALDFCFBCONJ; };
    ::System::Void ALDFCFBCONJ(::RPG::GameCore::NpcEntityInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAGOFECAHD_ALDFCFBCONJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NpcEntityInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAGOFECAHD_ALDFCFBCONJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BEDILGMLOLM = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_BEDILGMLOLM { static constexpr ::std::uintptr_t rva = 0xE002CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEDILGMLOLM"; using Fn = Fn_BEDILGMLOLM; };
    ::System::Void BEDILGMLOLM(::System::UInt32 a1, ::System::UInt32 a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAGOFECAHD_BEDILGMLOLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAGOFECAHD_BEDILGMLOLM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KOCLGAFFGOP = ::RPG::Client::Map* (*)(void*, const ::MethodInfo*);
    struct Hook_KOCLGAFFGOP { static constexpr ::std::uintptr_t rva = 0xE003060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOCLGAFFGOP"; using Fn = Fn_KOCLGAFFGOP; };
    ::RPG::Client::Map* KOCLGAFFGOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAGOFECAHD_KOCLGAFFGOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Map* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAGOFECAHD_KOCLGAFFGOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGAGOFECAHD) == 0x38, "CGAGOFECAHD size mismatch");
static_assert(offsetof(CGAGOFECAHD, KDCJFIMPKLP) == 0x28, "CGAGOFECAHD.KDCJFIMPKLP offset mismatch");
static_assert(offsetof(CGAGOFECAHD, NIEEEFLKLGA) == 0x30, "CGAGOFECAHD.NIEEEFLKLGA offset mismatch");
UNITYSDK_DIAG_POP
