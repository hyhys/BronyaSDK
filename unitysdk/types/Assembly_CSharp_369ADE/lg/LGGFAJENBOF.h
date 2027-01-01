#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LGGFAJENBOF_CTOR_OFFSET UNITYSDK_OFFSET(0xC689080)
#define LGGFAJENBOF_BALGOAEMBDM_OFFSET UNITYSDK_OFFSET(0xC688C40)
#define LGGFAJENBOF_CABKEIBGPLJ_OFFSET UNITYSDK_OFFSET(0xC688FA0)

namespace offsets {
struct LGGFAJENBOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88476u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNCPHIIDFNF = 0x10u;
    static constexpr ::std::size_t kField_JCGGNJHEJKD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC689080u;
    static constexpr ::std::uintptr_t kRva_BALGOAEMBDM = 0xC688C40u;
    static constexpr ::std::uintptr_t kRva_CABKEIBGPLJ = 0xC688FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGGFAJENBOF_TypeDefinitionIndex = 88476u;
#pragma pack(push, 1)
class LGGFAJENBOF : public ::Il2CppObject {
public:
    ::System::Version* CNCPHIIDFNF; // 0x10
    ::Il2CppList<::MMBKDDEKHGM*>* JCGGNJHEJKD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC689080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGFAJENBOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGFAJENBOF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BALGOAEMBDM = ::MMBKDDEKHGM* (*)(void*, ::System::Version*, ::System::Version*, const ::MethodInfo*);
    struct Hook_BALGOAEMBDM { static constexpr ::std::uintptr_t rva = 0xC688C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BALGOAEMBDM"; using Fn = Fn_BALGOAEMBDM; };
    ::MMBKDDEKHGM* BALGOAEMBDM(::System::Version* a1, ::System::Version* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGFAJENBOF_BALGOAEMBDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MMBKDDEKHGM* (*)(void*, ::System::Version*, ::System::Version*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGFAJENBOF_BALGOAEMBDM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CABKEIBGPLJ = ::System::Boolean (*)(void*, ::System::Version*, ::System::Version*, const ::MethodInfo*);
    struct Hook_CABKEIBGPLJ { static constexpr ::std::uintptr_t rva = 0xC688FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CABKEIBGPLJ"; using Fn = Fn_CABKEIBGPLJ; };
    ::System::Boolean CABKEIBGPLJ(::System::Version* a1, ::System::Version* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGFAJENBOF_CABKEIBGPLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Version*, ::System::Version*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGFAJENBOF_CABKEIBGPLJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGGFAJENBOF) == 0x20, "LGGFAJENBOF size mismatch");
static_assert(offsetof(LGGFAJENBOF, CNCPHIIDFNF) == 0x10, "LGGFAJENBOF.CNCPHIIDFNF offset mismatch");
static_assert(offsetof(LGGFAJENBOF, JCGGNJHEJKD) == 0x18, "LGGFAJENBOF.JCGGNJHEJKD offset mismatch");
UNITYSDK_DIAG_POP
