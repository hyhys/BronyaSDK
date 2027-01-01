#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PECCJOIDEIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD188520)
#define PECCJOIDEIG_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xD188700)
#define PECCJOIDEIG_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xD1887D0)
#define PECCJOIDEIG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD1888A0)

namespace offsets {
struct PECCJOIDEIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51841u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OIKMINGBJKF = 0x10u;
    static constexpr ::std::size_t kField_BKNPJHNHIOG = 0x18u;
    static constexpr ::std::size_t kField_FMPLACNFOPI = 0x20u;
    static constexpr ::std::size_t kField_OPPKDENKEDM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD188520u;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xD188700u;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0xD1887D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD1888A0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PECCJOIDEIG_TypeDefinitionIndex = 51841u;
#pragma pack(push, 1)
class PECCJOIDEIG : public ::Il2CppObject {
public:
    ::Il2CppObject* OIKMINGBJKF; // 0x10
    ::RPG::Client::UIDragRegion* BKNPJHNHIOG; // 0x18
    ::System::Action* FMPLACNFOPI; // 0x20
    ::System::Action* OPPKDENKEDM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UIDragRegion*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD188520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UIDragRegion* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECCJOIDEIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIDragRegion*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECCJOIDEIG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xD188700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECCJOIDEIG_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECCJOIDEIG_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0xD1887D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECCJOIDEIG_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECCJOIDEIG_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD1888A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECCJOIDEIG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECCJOIDEIG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PECCJOIDEIG) == 0x30, "PECCJOIDEIG size mismatch");
static_assert(offsetof(PECCJOIDEIG, OIKMINGBJKF) == 0x10, "PECCJOIDEIG.OIKMINGBJKF offset mismatch");
static_assert(offsetof(PECCJOIDEIG, BKNPJHNHIOG) == 0x18, "PECCJOIDEIG.BKNPJHNHIOG offset mismatch");
static_assert(offsetof(PECCJOIDEIG, FMPLACNFOPI) == 0x20, "PECCJOIDEIG.FMPLACNFOPI offset mismatch");
static_assert(offsetof(PECCJOIDEIG, OPPKDENKEDM) == 0x28, "PECCJOIDEIG.OPPKDENKEDM offset mismatch");
UNITYSDK_DIAG_POP
