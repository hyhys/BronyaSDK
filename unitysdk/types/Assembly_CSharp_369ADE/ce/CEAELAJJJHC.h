#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bf/BFLILCJMKDB.h"

#define CEAELAJJJHC_CTOR_OFFSET UNITYSDK_OFFSET(0xDB01DB0)
#define CEAELAJJJHC_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xDB01560)
#define CEAELAJJJHC_OIEOMLKFHGN_OFFSET UNITYSDK_OFFSET(0xDB01BD0)

namespace offsets {
struct CEAELAJJJHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64637u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHJLHHCJKEL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB01DB0u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0xDB01560u;
    static constexpr int kSlot_LJBCDJNNBJH = 4;
    static constexpr ::std::uintptr_t kRva_OIEOMLKFHGN = 0xDB01BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEAELAJJJHC_TypeDefinitionIndex = 64637u;
#pragma pack(push, 1)
class CEAELAJJJHC : public ::BFLILCJMKDB {
public:
    ::Il2CppObject* NHJLHHCJKEL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB01DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEAELAJJJHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEAELAJJJHC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::AIFHJBBDKDC*, ::DEOOCBMMENB*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0xDB01560u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::AIFHJBBDKDC* a1, ::DEOOCBMMENB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEAELAJJJHC_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIFHJBBDKDC*, ::DEOOCBMMENB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEAELAJJJHC_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LJBCDJNNBJH(::AIFHJBBDKDC* a1, ::DEOOCBMMENB* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_OIEOMLKFHGN = ::System::Void (*)(void*, ::AIFHJBBDKDC*, ::RPG::Client::RuntimeGroupManager__HoYoGroupUnit__RegionRefreshState, const ::MethodInfo*);
    struct Hook_OIEOMLKFHGN { static constexpr ::std::uintptr_t rva = 0xDB01BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIEOMLKFHGN"; using Fn = Fn_OIEOMLKFHGN; };
    ::System::Void OIEOMLKFHGN(::AIFHJBBDKDC* a1, ::RPG::Client::RuntimeGroupManager__HoYoGroupUnit__RegionRefreshState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEAELAJJJHC_OIEOMLKFHGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIFHJBBDKDC*, ::RPG::Client::RuntimeGroupManager__HoYoGroupUnit__RegionRefreshState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEAELAJJJHC_OIEOMLKFHGN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEAELAJJJHC) == 0x18, "CEAELAJJJHC size mismatch");
static_assert(offsetof(CEAELAJJJHC, NHJLHHCJKEL) == 0x10, "CEAELAJJJHC.NHJLHHCJKEL offset mismatch");
UNITYSDK_DIAG_POP
