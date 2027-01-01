#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PMDLIGBIKAA_CTOR_OFFSET UNITYSDK_OFFSET(0xD4709F0)
#define PMDLIGBIKAA_DCFAKMPMNFJ_OFFSET UNITYSDK_OFFSET(0xD470B50)

namespace offsets {
struct PMDLIGBIKAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68671u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOPCLGFHEJF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4709F0u;
    static constexpr ::std::uintptr_t kRva_DCFAKMPMNFJ = 0xD470B50u;
    static constexpr int kSlot_DCFAKMPMNFJ = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMDLIGBIKAA_TypeDefinitionIndex = 68671u;
#pragma pack(push, 1)
class PMDLIGBIKAA : public ::Il2CppObject {
public:
    ::Il2CppList<::KOENIOPIGHK*>* OOPCLGFHEJF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4709F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMDLIGBIKAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMDLIGBIKAA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DCFAKMPMNFJ = ::Il2CppList<::NHPAANINLPK*>* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_DCFAKMPMNFJ { static constexpr ::std::uintptr_t rva = 0xD470B50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DCFAKMPMNFJ"; using Fn = Fn_DCFAKMPMNFJ; };
    ::Il2CppList<::NHPAANINLPK*>* DCFAKMPMNFJ(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMDLIGBIKAA_DCFAKMPMNFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NHPAANINLPK*>* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMDLIGBIKAA_DCFAKMPMNFJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::NHPAANINLPK*>* CallVirtual_DCFAKMPMNFJ(::RPG::AvatarSystem::IAvatar* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::NHPAANINLPK*>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMDLIGBIKAA) == 0x18, "PMDLIGBIKAA size mismatch");
static_assert(offsetof(PMDLIGBIKAA, OOPCLGFHEJF) == 0x10, "PMDLIGBIKAA.OOPCLGFHEJF offset mismatch");
UNITYSDK_DIAG_POP
