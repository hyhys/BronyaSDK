#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ODEAGANCAOO_CTOR_OFFSET UNITYSDK_OFFSET(0xCEB5000)
#define ODEAGANCAOO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCEB4F90)
#define ODEAGANCAOO_JJBGNJFCHPL_OFFSET UNITYSDK_OFFSET(0xCEB5010)
#define ODEAGANCAOO_IAFMCGPICOG_OFFSET UNITYSDK_OFFSET(0xCEB5150)

namespace offsets {
struct ODEAGANCAOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75051u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEDGMFJBDAJ = 0x10u;
    static constexpr ::std::size_t kField_DMFEKIIDMFL = 0x18u;
    static constexpr ::std::size_t kField_EDKEBMJKKMC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEB5000u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCEB4F90u;
    static constexpr ::std::uintptr_t kRva_JJBGNJFCHPL = 0xCEB5010u;
    static constexpr int kSlot_JJBGNJFCHPL = 4;
    static constexpr ::std::uintptr_t kRva_IAFMCGPICOG = 0xCEB5150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODEAGANCAOO_TypeDefinitionIndex = 75051u;
#pragma pack(push, 1)
class ODEAGANCAOO : public ::Il2CppObject {
public:
    ::FACKIAAMEHD* BEDGMFJBDAJ; // 0x10
    ::KHDHPOKJFDP* DMFEKIIDMFL; // 0x18
    ::FIDEMAJHMFB* EDKEBMJKKMC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEB5000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODEAGANCAOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODEAGANCAOO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::ODEAGANCAOO* (*)(::FIDEMAJHMFB*, ::KHDHPOKJFDP*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCEB4F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::ODEAGANCAOO* BPLPBPMEODA(::FIDEMAJHMFB* a1, ::KHDHPOKJFDP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODEAGANCAOO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ODEAGANCAOO* (*)(::FIDEMAJHMFB*, ::KHDHPOKJFDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODEAGANCAOO_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JJBGNJFCHPL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JJBGNJFCHPL { static constexpr ::std::uintptr_t rva = 0xCEB5010u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JJBGNJFCHPL"; using Fn = Fn_JJBGNJFCHPL; };
    ::System::Void JJBGNJFCHPL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODEAGANCAOO_JJBGNJFCHPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODEAGANCAOO_JJBGNJFCHPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JJBGNJFCHPL(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_IAFMCGPICOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IAFMCGPICOG { static constexpr ::std::uintptr_t rva = 0xCEB5150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAFMCGPICOG"; using Fn = Fn_IAFMCGPICOG; };
    ::System::Void IAFMCGPICOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODEAGANCAOO_IAFMCGPICOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODEAGANCAOO_IAFMCGPICOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODEAGANCAOO) == 0x28, "ODEAGANCAOO size mismatch");
static_assert(offsetof(ODEAGANCAOO, BEDGMFJBDAJ) == 0x10, "ODEAGANCAOO.BEDGMFJBDAJ offset mismatch");
static_assert(offsetof(ODEAGANCAOO, DMFEKIIDMFL) == 0x18, "ODEAGANCAOO.DMFEKIIDMFL offset mismatch");
static_assert(offsetof(ODEAGANCAOO, EDKEBMJKKMC) == 0x20, "ODEAGANCAOO.EDKEBMJKKMC offset mismatch");
UNITYSDK_DIAG_POP
