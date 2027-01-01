#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPOGKMIMIOL_CTOR_OFFSET UNITYSDK_OFFSET(0xC5943C0)
#define KPOGKMIMIOL_OHCJOIANPFG_OFFSET UNITYSDK_OFFSET(0xC593C50)
#define KPOGKMIMIOL_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0xC594020)
#define KPOGKMIMIOL_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0xC594330)
#define KPOGKMIMIOL_COJGKIIKIAI_OFFSET UNITYSDK_OFFSET(0xC594100)

namespace offsets {
struct KPOGKMIMIOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56522u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPKCEIDAPBN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5943C0u;
    static constexpr ::std::uintptr_t kRva_OHCJOIANPFG = 0xC593C50u;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0xC594020u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0xC594330u;
    static constexpr ::std::uintptr_t kRva_COJGKIIKIAI = 0xC594100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPOGKMIMIOL_TypeDefinitionIndex = 56522u;
#pragma pack(push, 1)
class KPOGKMIMIOL : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::AAMJLJDBACD>*>* HPKCEIDAPBN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5943C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPOGKMIMIOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPOGKMIMIOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHCJOIANPFG = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*);
    struct Hook_OHCJOIANPFG { static constexpr ::std::uintptr_t rva = 0xC593C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCJOIANPFG"; using Fn = Fn_OHCJOIANPFG; };
    ::System::Void OHCJOIANPFG(::System::String* a1, ::RPG::GameCore::GameEntityList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPOGKMIMIOL_OHCJOIANPFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPOGKMIMIOL_OHCJOIANPFG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HKEPJLDBGIG = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0xC594020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    ::System::Boolean HKEPJLDBGIG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPOGKMIMIOL_HKEPJLDBGIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPOGKMIMIOL_HKEPJLDBGIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0xC594330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Void AALCFBOGFKP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPOGKMIMIOL_AALCFBOGFKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPOGKMIMIOL_AALCFBOGFKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COJGKIIKIAI = ::System::Void (*)(::Il2CppList<::AAMJLJDBACD>*, const ::MethodInfo*);
    struct Hook_COJGKIIKIAI { static constexpr ::std::uintptr_t rva = 0xC594100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COJGKIIKIAI"; using Fn = Fn_COJGKIIKIAI; };
    static ::System::Void COJGKIIKIAI(::Il2CppList<::AAMJLJDBACD>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPOGKMIMIOL_COJGKIIKIAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::AAMJLJDBACD>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPOGKMIMIOL_COJGKIIKIAI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPOGKMIMIOL) == 0x18, "KPOGKMIMIOL size mismatch");
static_assert(offsetof(KPOGKMIMIOL, HPKCEIDAPBN) == 0x10, "KPOGKMIMIOL.HPKCEIDAPBN offset mismatch");
UNITYSDK_DIAG_POP
