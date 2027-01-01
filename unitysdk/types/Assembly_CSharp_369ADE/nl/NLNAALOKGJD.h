#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NLNAALOKGJD_CTOR_OFFSET UNITYSDK_OFFSET(0xCD10F00)
#define NLNAALOKGJD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCD10F20)
#define NLNAALOKGJD_OAIKBOIOALP_OFFSET UNITYSDK_OFFSET(0xCD11CF0)
#define NLNAALOKGJD_DNNCFJHPGIG_OFFSET UNITYSDK_OFFSET(0xCD11790)
#define NLNAALOKGJD_EDIPKABKHHA_OFFSET UNITYSDK_OFFSET(0xCD11C40)
#define NLNAALOKGJD_FIFFECJJELN_OFFSET UNITYSDK_OFFSET(0xCD11230)
#define NLNAALOKGJD_NDDDIGNNHMH_OFFSET UNITYSDK_OFFSET(0xCD11290)
#define NLNAALOKGJD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD11DD0)
#define NLNAALOKGJD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCD11F00)
#define NLNAALOKGJD_FLEALOMBMDC_OFFSET UNITYSDK_OFFSET(0xCD11490)

namespace offsets {
struct NLNAALOKGJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60424u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENANJEHPHAE = 0x28u;
    static constexpr ::std::size_t kField_OAFIOHJCENP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD10F00u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCD10F20u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OAIKBOIOALP = 0xCD11CF0u;
    static constexpr ::std::uintptr_t kRva_DNNCFJHPGIG = 0xCD11790u;
    static constexpr ::std::uintptr_t kRva_EDIPKABKHHA = 0xCD11C40u;
    static constexpr ::std::uintptr_t kRva_FIFFECJJELN = 0xCD11230u;
    static constexpr ::std::uintptr_t kRva_NDDDIGNNHMH = 0xCD11290u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCD11DD0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCD11F00u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_FLEALOMBMDC = 0xCD11490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLNAALOKGJD_TypeDefinitionIndex = 60424u;
#pragma pack(push, 1)
class NLNAALOKGJD : public ::Il2CppObject {
public:
    using u_u_c = ::NLNAALOKGJD__u_u_c;
    ::std::uint8_t _pad_0x10[0x18];
    ::System::String* ENANJEHPHAE; // 0x28
    ::RPG::GameCore::GameEntity* OAFIOHJCENP; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CreatePhoneOnCharacter*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD10F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CreatePhoneOnCharacter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNAALOKGJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CreatePhoneOnCharacter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNAALOKGJD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCD10F20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNAALOKGJD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNAALOKGJD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OAIKBOIOALP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OAIKBOIOALP { static constexpr ::std::uintptr_t rva = 0xCD11CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAIKBOIOALP"; using Fn = Fn_OAIKBOIOALP; };
    ::System::Void OAIKBOIOALP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNAALOKGJD_OAIKBOIOALP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNAALOKGJD_OAIKBOIOALP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DNNCFJHPGIG = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_DNNCFJHPGIG { static constexpr ::std::uintptr_t rva = 0xCD11790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNNCFJHPGIG"; using Fn = Fn_DNNCFJHPGIG; };
    ::System::Void DNNCFJHPGIG(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNAALOKGJD_DNNCFJHPGIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNAALOKGJD_DNNCFJHPGIG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EDIPKABKHHA = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_EDIPKABKHHA { static constexpr ::std::uintptr_t rva = 0xCD11C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDIPKABKHHA"; using Fn = Fn_EDIPKABKHHA; };
    ::System::Void EDIPKABKHHA(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNAALOKGJD_EDIPKABKHHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNAALOKGJD_EDIPKABKHHA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FIFFECJJELN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FIFFECJJELN { static constexpr ::std::uintptr_t rva = 0xCD11230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIFFECJJELN"; using Fn = Fn_FIFFECJJELN; };
    ::System::Boolean FIFFECJJELN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNAALOKGJD_FIFFECJJELN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNAALOKGJD_FIFFECJJELN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NDDDIGNNHMH = ::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NDDDIGNNHMH { static constexpr ::std::uintptr_t rva = 0xCD11290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDDDIGNNHMH"; using Fn = Fn_NDDDIGNNHMH; };
    ::RPG::GameCore::GameEntity* NDDDIGNNHMH(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNAALOKGJD_NDDDIGNNHMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNAALOKGJD_NDDDIGNNHMH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCD11DD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNAALOKGJD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNAALOKGJD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCD11F00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNAALOKGJD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNAALOKGJD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_FLEALOMBMDC = ::System::String* (*)(::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FLEALOMBMDC { static constexpr ::std::uintptr_t rva = 0xCD11490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLEALOMBMDC"; using Fn = Fn_FLEALOMBMDC; };
    static ::System::String* FLEALOMBMDC(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNAALOKGJD_FLEALOMBMDC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNAALOKGJD_FLEALOMBMDC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLNAALOKGJD) == 0x38, "NLNAALOKGJD size mismatch");
static_assert(offsetof(NLNAALOKGJD, ENANJEHPHAE) == 0x28, "NLNAALOKGJD.ENANJEHPHAE offset mismatch");
static_assert(offsetof(NLNAALOKGJD, OAFIOHJCENP) == 0x30, "NLNAALOKGJD.OAFIOHJCENP offset mismatch");
UNITYSDK_DIAG_POP
