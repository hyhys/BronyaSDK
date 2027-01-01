#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kk/KKPPDDOFADO.h"

#define OOCDFIHJMOG_CTOR_OFFSET UNITYSDK_OFFSET(0xD072430)
#define OOCDFIHJMOG_NGEJHKGHOEK_OFFSET UNITYSDK_OFFSET(0xD072540)
#define OOCDFIHJMOG_LNEPAFGAPJH_OFFSET UNITYSDK_OFFSET(0xD0726C0)

namespace offsets {
struct OOCDFIHJMOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68012u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFBHILKDOEB = 0x20u;
    static constexpr ::std::size_t kField_IAHCEGHHCKB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD072430u;
    static constexpr ::std::uintptr_t kRva_NGEJHKGHOEK = 0xD072540u;
    static constexpr ::std::uintptr_t kRva_LNEPAFGAPJH = 0xD0726C0u;
    static constexpr int kSlot_LNEPAFGAPJH = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOCDFIHJMOG_TypeDefinitionIndex = 68012u;
#pragma pack(push, 1)
class OOCDFIHJMOG : public ::KKPPDDOFADO {
public:
    ::RPG::Client::GridFightRoleStarConfig* GFBHILKDOEB; // 0x20
    ::RPG::Client::GridFightRole* IAHCEGHHCKB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD072430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOCDFIHJMOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOCDFIHJMOG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NGEJHKGHOEK = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_NGEJHKGHOEK { static constexpr ::std::uintptr_t rva = 0xD072540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGEJHKGHOEK"; using Fn = Fn_NGEJHKGHOEK; };
    ::System::Void NGEJHKGHOEK(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOCDFIHJMOG_NGEJHKGHOEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOCDFIHJMOG_NGEJHKGHOEK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LNEPAFGAPJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNEPAFGAPJH { static constexpr ::std::uintptr_t rva = 0xD0726C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LNEPAFGAPJH"; using Fn = Fn_LNEPAFGAPJH; };
    ::System::Void LNEPAFGAPJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOCDFIHJMOG_LNEPAFGAPJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOCDFIHJMOG_LNEPAFGAPJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LNEPAFGAPJH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOCDFIHJMOG) == 0x30, "OOCDFIHJMOG size mismatch");
static_assert(offsetof(OOCDFIHJMOG, GFBHILKDOEB) == 0x20, "OOCDFIHJMOG.GFBHILKDOEB offset mismatch");
static_assert(offsetof(OOCDFIHJMOG, IAHCEGHHCKB) == 0x28, "OOCDFIHJMOG.IAHCEGHHCKB offset mismatch");
UNITYSDK_DIAG_POP
