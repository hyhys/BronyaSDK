#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BNNFEODFCLM_CTOR_OFFSET UNITYSDK_OFFSET(0xD131E70)
#define BNNFEODFCLM_LBIHOLKGMIB_OFFSET UNITYSDK_OFFSET(0xD12E5D0)
#define BNNFEODFCLM_NJKHGPCDAMI_OFFSET UNITYSDK_OFFSET(0xD130D10)

namespace offsets {
struct BNNFEODFCLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67341u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD131E70u;
    static constexpr ::std::uintptr_t kRva_LBIHOLKGMIB = 0xD12E5D0u;
    static constexpr int kSlot_LBIHOLKGMIB = 4;
    static constexpr ::std::uintptr_t kRva_NJKHGPCDAMI = 0xD130D10u;
    static constexpr int kSlot_NJKHGPCDAMI = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNNFEODFCLM_TypeDefinitionIndex = 67341u;
#pragma pack(push, 1)
class BNNFEODFCLM : public ::Il2CppObject {
public:
    using CMNALIDOPNK = ::BNNFEODFCLM__CMNALIDOPNK;
    using LGKNPOAEBBH = ::BNNFEODFCLM__LGKNPOAEBBH;
    using u_u_c = ::BNNFEODFCLM__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD131E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNFEODFCLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNFEODFCLM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBIHOLKGMIB = ::Il2CppArray<::System::Byte>* (*)(void*, ::RPG::Client::GridFightGameFormation*, const ::MethodInfo*);
    struct Hook_LBIHOLKGMIB { static constexpr ::std::uintptr_t rva = 0xD12E5D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LBIHOLKGMIB"; using Fn = Fn_LBIHOLKGMIB; };
    ::Il2CppArray<::System::Byte>* LBIHOLKGMIB(::RPG::Client::GridFightGameFormation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNFEODFCLM_LBIHOLKGMIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::RPG::Client::GridFightGameFormation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNFEODFCLM_LBIHOLKGMIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_LBIHOLKGMIB(::RPG::Client::GridFightGameFormation* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_NJKHGPCDAMI = ::System::Void (*)(void*, ::RPG::Client::GridFightGameFormation*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_NJKHGPCDAMI { static constexpr ::std::uintptr_t rva = 0xD130D10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NJKHGPCDAMI"; using Fn = Fn_NJKHGPCDAMI; };
    ::System::Void NJKHGPCDAMI(::RPG::Client::GridFightGameFormation* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNFEODFCLM_NJKHGPCDAMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameFormation*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNFEODFCLM_NJKHGPCDAMI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NJKHGPCDAMI(::RPG::Client::GridFightGameFormation* a1, ::Il2CppArray<::System::Byte>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNNFEODFCLM) == 0x10, "BNNFEODFCLM size mismatch");
UNITYSDK_DIAG_POP
