#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fk/FKFLHBCAKFC.h"

#define FIBAAIKLAEA_CTOR_OFFSET UNITYSDK_OFFSET(0x171E9A40)
#define FIBAAIKLAEA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x171E9C60)
#define FIBAAIKLAEA_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x171E9EA0)
#define FIBAAIKLAEA_NKMPPIDGFJF_OFFSET UNITYSDK_OFFSET(0x171E9A70)
#define FIBAAIKLAEA_ALNAEEDEENP_OFFSET UNITYSDK_OFFSET(0x171E9CC0)
#define FIBAAIKLAEA_EGNMAGMPEDK_OFFSET UNITYSDK_OFFSET(0x171E9FA0)

namespace offsets {
struct FIBAAIKLAEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62715u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MFIEDDGBIPH = 0x10u;
    static constexpr ::std::size_t kField_EJHODPJIFIN = 0x18u;
    static constexpr ::std::size_t kField_BBMMBAKDJBC = 0x40u;
    static constexpr ::std::size_t kField_LANGKOOBONL = 0x48u;
    static constexpr ::std::size_t kField_APJNLBCCHPG = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171E9A40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x171E9C60u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x171E9EA0u;
    static constexpr ::std::uintptr_t kRva_NKMPPIDGFJF = 0x171E9A70u;
    static constexpr ::std::uintptr_t kRva_ALNAEEDEENP = 0x171E9CC0u;
    static constexpr ::std::uintptr_t kRva_EGNMAGMPEDK = 0x171E9FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIBAAIKLAEA_TypeDefinitionIndex = 62715u;
#pragma pack(push, 1)
class FIBAAIKLAEA : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* MFIEDDGBIPH; // 0x10
    ::FKFLHBCAKFC EJHODPJIFIN; // 0x18
    ::RPG::GameCore::GameEntity* BBMMBAKDJBC; // 0x40
    ::System::Boolean LANGKOOBONL; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Int32 APJNLBCCHPG; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::FKFLHBCAKFC, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171E9A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::FKFLHBCAKFC a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIBAAIKLAEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::FKFLHBCAKFC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIBAAIKLAEA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x171E9C60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIBAAIKLAEA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIBAAIKLAEA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PAGKOAEOLKA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x171E9EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Boolean PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIBAAIKLAEA_PAGKOAEOLKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIBAAIKLAEA_PAGKOAEOLKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NKMPPIDGFJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKMPPIDGFJF { static constexpr ::std::uintptr_t rva = 0x171E9A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKMPPIDGFJF"; using Fn = Fn_NKMPPIDGFJF; };
    ::System::Void NKMPPIDGFJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIBAAIKLAEA_NKMPPIDGFJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIBAAIKLAEA_NKMPPIDGFJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALNAEEDEENP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ALNAEEDEENP { static constexpr ::std::uintptr_t rva = 0x171E9CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALNAEEDEENP"; using Fn = Fn_ALNAEEDEENP; };
    ::System::Void ALNAEEDEENP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIBAAIKLAEA_ALNAEEDEENP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIBAAIKLAEA_ALNAEEDEENP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGNMAGMPEDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EGNMAGMPEDK { static constexpr ::std::uintptr_t rva = 0x171E9FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGNMAGMPEDK"; using Fn = Fn_EGNMAGMPEDK; };
    ::System::Void EGNMAGMPEDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIBAAIKLAEA_EGNMAGMPEDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIBAAIKLAEA_EGNMAGMPEDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIBAAIKLAEA) == 0x50, "FIBAAIKLAEA size mismatch");
static_assert(offsetof(FIBAAIKLAEA, MFIEDDGBIPH) == 0x10, "FIBAAIKLAEA.MFIEDDGBIPH offset mismatch");
static_assert(offsetof(FIBAAIKLAEA, EJHODPJIFIN) == 0x18, "FIBAAIKLAEA.EJHODPJIFIN offset mismatch");
static_assert(offsetof(FIBAAIKLAEA, BBMMBAKDJBC) == 0x40, "FIBAAIKLAEA.BBMMBAKDJBC offset mismatch");
static_assert(offsetof(FIBAAIKLAEA, LANGKOOBONL) == 0x48, "FIBAAIKLAEA.LANGKOOBONL offset mismatch");
static_assert(offsetof(FIBAAIKLAEA, APJNLBCCHPG) == 0x4C, "FIBAAIKLAEA.APJNLBCCHPG offset mismatch");
UNITYSDK_DIAG_POP
