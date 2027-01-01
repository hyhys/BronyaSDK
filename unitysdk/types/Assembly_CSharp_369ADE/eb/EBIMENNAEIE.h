#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/nh/NHHMEPILLHL.h"

#define EBIMENNAEIE_CTOR_OFFSET UNITYSDK_OFFSET(0x15214EE0)
#define EBIMENNAEIE_JJJBJEDNNOG_OFFSET UNITYSDK_OFFSET(0x15214EF0)
#define EBIMENNAEIE_GKMOGNNFNKO_OFFSET UNITYSDK_OFFSET(0x15214FB0)

namespace offsets {
struct EBIMENNAEIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70258u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CGFIKAICAAC = 0x10u;
    static constexpr ::std::size_t kField_BPKKKMOCFIP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15214EE0u;
    static constexpr ::std::uintptr_t kRva_JJJBJEDNNOG = 0x15214EF0u;
    static constexpr int kSlot_JJJBJEDNNOG = 4;
    static constexpr ::std::uintptr_t kRva_GKMOGNNFNKO = 0x15214FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBIMENNAEIE_TypeDefinitionIndex = 70258u;
#pragma pack(push, 1)
class EBIMENNAEIE : public ::Il2CppObject {
public:
    ::Il2CppObject* CGFIKAICAAC; // 0x10
    ::NHHMEPILLHL BPKKKMOCFIP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NHHMEPILLHL, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15214EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NHHMEPILLHL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIMENNAEIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHHMEPILLHL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIMENNAEIE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJJBJEDNNOG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JJJBJEDNNOG { static constexpr ::std::uintptr_t rva = 0x15214EF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JJJBJEDNNOG"; using Fn = Fn_JJJBJEDNNOG; };
    ::System::Void JJJBJEDNNOG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIMENNAEIE_JJJBJEDNNOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIMENNAEIE_JJJBJEDNNOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JJJBJEDNNOG(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GKMOGNNFNKO = ::System::Void (*)(void*, ::AOBICCEGAMM*, const ::MethodInfo*);
    struct Hook_GKMOGNNFNKO { static constexpr ::std::uintptr_t rva = 0x15214FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKMOGNNFNKO"; using Fn = Fn_GKMOGNNFNKO; };
    ::System::Void GKMOGNNFNKO(::AOBICCEGAMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIMENNAEIE_GKMOGNNFNKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOBICCEGAMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIMENNAEIE_GKMOGNNFNKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBIMENNAEIE) == 0x20, "EBIMENNAEIE size mismatch");
static_assert(offsetof(EBIMENNAEIE, CGFIKAICAAC) == 0x10, "EBIMENNAEIE.CGFIKAICAAC offset mismatch");
static_assert(offsetof(EBIMENNAEIE, BPKKKMOCFIP) == 0x18, "EBIMENNAEIE.BPKKKMOCFIP offset mismatch");
UNITYSDK_DIAG_POP
