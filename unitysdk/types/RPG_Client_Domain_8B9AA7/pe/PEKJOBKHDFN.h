#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/fb/FBKKFMONGAA.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/pl/PLHLAIJKMOD.h"

#define PEKJOBKHDFN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5422B0)
#define PEKJOBKHDFN_MAPIDKMGMIE_OFFSET UNITYSDK_OFFSET(0x1E5422C0)
#define PEKJOBKHDFN_LICOGDLBFGE_OFFSET UNITYSDK_OFFSET(0x1E542310)

namespace offsets {
struct PEKJOBKHDFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43404u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OHEALPINCGL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5422B0u;
    static constexpr ::std::uintptr_t kRva_MAPIDKMGMIE = 0x1E5422C0u;
    static constexpr int kSlot_MAPIDKMGMIE = 4;
    static constexpr ::std::uintptr_t kRva_LICOGDLBFGE = 0x1E542310u;
    static constexpr int kSlot_LICOGDLBFGE = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEKJOBKHDFN_TypeDefinitionIndex = 43404u;
#pragma pack(push, 1)
class PEKJOBKHDFN : public ::FBKKFMONGAA {
public:
    ::System::Single OHEALPINCGL; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5422B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEKJOBKHDFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEKJOBKHDFN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAPIDKMGMIE = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MAPIDKMGMIE { static constexpr ::std::uintptr_t rva = 0x1E5422C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MAPIDKMGMIE"; using Fn = Fn_MAPIDKMGMIE; };
    ::System::Single MAPIDKMGMIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEKJOBKHDFN_MAPIDKMGMIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEKJOBKHDFN_MAPIDKMGMIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_MAPIDKMGMIE() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LICOGDLBFGE = ::Il2CppObject* (*)(void*, ::CHGHIALKMFM*, ::PLHLAIJKMOD, const ::MethodInfo*);
    struct Hook_LICOGDLBFGE { static constexpr ::std::uintptr_t rva = 0x1E542310u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LICOGDLBFGE"; using Fn = Fn_LICOGDLBFGE; };
    ::Il2CppObject* LICOGDLBFGE(::CHGHIALKMFM* a1, ::PLHLAIJKMOD a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEKJOBKHDFN_LICOGDLBFGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CHGHIALKMFM*, ::PLHLAIJKMOD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEKJOBKHDFN_LICOGDLBFGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_LICOGDLBFGE(::CHGHIALKMFM* a1, ::PLHLAIJKMOD a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEKJOBKHDFN) == 0x20, "PEKJOBKHDFN size mismatch");
static_assert(offsetof(PEKJOBKHDFN, OHEALPINCGL) == 0x18, "PEKJOBKHDFN.OHEALPINCGL offset mismatch");
UNITYSDK_DIAG_POP
