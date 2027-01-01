#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BBJBIFHOLGF_CTOR_OFFSET UNITYSDK_OFFSET(0x17970AE0)
#define BBJBIFHOLGF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17970A50)
#define BBJBIFHOLGF_ABGELBMDOPK_OFFSET UNITYSDK_OFFSET(0x17970B30)

namespace offsets {
struct BBJBIFHOLGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65144u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLIFJECKJLH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17970AE0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17970A50u;
    static constexpr ::std::uintptr_t kRva_ABGELBMDOPK = 0x17970B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBJBIFHOLGF_TypeDefinitionIndex = 65144u;
#pragma pack(push, 1)
class BBJBIFHOLGF : public ::Il2CppObject {
public:
    ::Il2CppArray<::FEEDKBAABMP*>* DLIFJECKJLH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::FEEDKBAABMP*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17970AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::FEEDKBAABMP*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJBIFHOLGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::FEEDKBAABMP*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJBIFHOLGF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BBJBIFHOLGF* (*)(::Il2CppArray<::FEEDKBAABMP*>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17970A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BBJBIFHOLGF* BPLPBPMEODA(::Il2CppArray<::FEEDKBAABMP*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJBIFHOLGF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BBJBIFHOLGF* (*)(::Il2CppArray<::FEEDKBAABMP*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJBIFHOLGF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ABGELBMDOPK = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_ABGELBMDOPK { static constexpr ::std::uintptr_t rva = 0x17970B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABGELBMDOPK"; using Fn = Fn_ABGELBMDOPK; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* ABGELBMDOPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJBIFHOLGF_ABGELBMDOPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJBIFHOLGF_ABGELBMDOPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBJBIFHOLGF) == 0x18, "BBJBIFHOLGF size mismatch");
static_assert(offsetof(BBJBIFHOLGF, DLIFJECKJLH) == 0x10, "BBJBIFHOLGF.DLIFJECKJLH offset mismatch");
UNITYSDK_DIAG_POP
