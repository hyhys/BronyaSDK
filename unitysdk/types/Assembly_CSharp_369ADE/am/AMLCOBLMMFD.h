#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMLCOBLMMFD_CTOR_OFFSET UNITYSDK_OFFSET(0x1709F620)
#define AMLCOBLMMFD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1709F630)
#define AMLCOBLMMFD_JICOANMGHBH_OFFSET UNITYSDK_OFFSET(0x1709FAE0)
#define AMLCOBLMMFD_ILKNFBIGKCG_OFFSET UNITYSDK_OFFSET(0x1709FB80)

namespace offsets {
struct AMLCOBLMMFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86100u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPNMIGDJBIE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1709F620u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1709F630u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
    static constexpr ::std::uintptr_t kRva_JICOANMGHBH = 0x1709FAE0u;
    static constexpr ::std::uintptr_t kRva_ILKNFBIGKCG = 0x1709FB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMLCOBLMMFD_TypeDefinitionIndex = 86100u;
#pragma pack(push, 1)
class AMLCOBLMMFD : public ::Il2CppObject {
public:
    ::BGIOALBOEEE* FPNMIGDJBIE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BGIOALBOEEE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1709F620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BGIOALBOEEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMLCOBLMMFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGIOALBOEEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMLCOBLMMFD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::JDNPGMPPNLM* (*)(void*, ::MJHOIBEANAJ*, ::JCNEPFDDNDP*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1709F630u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::JDNPGMPPNLM* BPLPBPMEODA(::MJHOIBEANAJ* a1, ::JCNEPFDDNDP* a2, ::System::Boolean a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMLCOBLMMFD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JDNPGMPPNLM* (*)(void*, ::MJHOIBEANAJ*, ::JCNEPFDDNDP*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMLCOBLMMFD_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::JDNPGMPPNLM* CallVirtual_BPLPBPMEODA(::MJHOIBEANAJ* a1, ::JCNEPFDDNDP* a2, ::System::Boolean a3, ::Il2CppObject* a4) {
        return ::unitysdk::invoke_virtual<::JDNPGMPPNLM*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
    using Fn_JICOANMGHBH = ::System::Boolean (*)(::MJHOIBEANAJ*, ::JCNEPFDDNDP*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JICOANMGHBH { static constexpr ::std::uintptr_t rva = 0x1709FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JICOANMGHBH"; using Fn = Fn_JICOANMGHBH; };
    static ::System::Boolean JICOANMGHBH(::MJHOIBEANAJ* a1, ::JCNEPFDDNDP* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMLCOBLMMFD_JICOANMGHBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MJHOIBEANAJ*, ::JCNEPFDDNDP*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMLCOBLMMFD_JICOANMGHBH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ILKNFBIGKCG = ::BEHIEMGNFOH* (*)(void*, ::MJHOIBEANAJ*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ILKNFBIGKCG { static constexpr ::std::uintptr_t rva = 0x1709FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILKNFBIGKCG"; using Fn = Fn_ILKNFBIGKCG; };
    ::BEHIEMGNFOH* ILKNFBIGKCG(::MJHOIBEANAJ* a1, ::System::Boolean a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMLCOBLMMFD_ILKNFBIGKCG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEHIEMGNFOH* (*)(void*, ::MJHOIBEANAJ*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMLCOBLMMFD_ILKNFBIGKCG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMLCOBLMMFD) == 0x18, "AMLCOBLMMFD size mismatch");
static_assert(offsetof(AMLCOBLMMFD, FPNMIGDJBIE) == 0x10, "AMLCOBLMMFD.FPNMIGDJBIE offset mismatch");
UNITYSDK_DIAG_POP
