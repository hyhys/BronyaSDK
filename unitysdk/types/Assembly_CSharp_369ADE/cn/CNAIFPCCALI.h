#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CNAIFPCCALI_CTOR_OFFSET UNITYSDK_OFFSET(0xEFE95F0)
#define CNAIFPCCALI_LHLALAKKKKJ_OFFSET UNITYSDK_OFFSET(0xEFE9530)

namespace offsets {
struct CNAIFPCCALI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84778u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFE95F0u;
    static constexpr ::std::uintptr_t kRva_LHLALAKKKKJ = 0xEFE9530u;
    static constexpr int kSlot_LHLALAKKKKJ = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNAIFPCCALI_TypeDefinitionIndex = 84778u;
#pragma pack(push, 1)
class CNAIFPCCALI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFE95F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNAIFPCCALI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNAIFPCCALI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHLALAKKKKJ = ::JCMJBMIKIFO* (*)(void*, ::RPG::Client::MechCraft::MechCraftConditionType, const ::MethodInfo*);
    struct Hook_LHLALAKKKKJ { static constexpr ::std::uintptr_t rva = 0xEFE9530u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LHLALAKKKKJ"; using Fn = Fn_LHLALAKKKKJ; };
    ::JCMJBMIKIFO* LHLALAKKKKJ(::RPG::Client::MechCraft::MechCraftConditionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNAIFPCCALI_LHLALAKKKKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JCMJBMIKIFO* (*)(void*, ::RPG::Client::MechCraft::MechCraftConditionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNAIFPCCALI_LHLALAKKKKJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::JCMJBMIKIFO* CallVirtual_LHLALAKKKKJ(::RPG::Client::MechCraft::MechCraftConditionType a1) {
        return ::unitysdk::invoke_virtual<::JCMJBMIKIFO*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNAIFPCCALI) == 0x10, "CNAIFPCCALI size mismatch");
UNITYSDK_DIAG_POP
