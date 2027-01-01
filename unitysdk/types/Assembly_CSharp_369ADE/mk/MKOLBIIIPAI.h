#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define MKOLBIIIPAI_CTOR_OFFSET UNITYSDK_OFFSET(0xC9EF6C0)
#define MKOLBIIIPAI_ONBIND_OFFSET UNITYSDK_OFFSET(0xC9EF470)
#define MKOLBIIIPAI_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC9EF530)
#define MKOLBIIIPAI_EBDIMKLGANH_OFFSET UNITYSDK_OFFSET(0xC9EF590)

namespace offsets {
struct MKOLBIIIPAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75530u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDOAGFALGGA = 0x68u;
    static constexpr ::std::size_t kField_OFGFMBJJKDB = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9EF6C0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC9EF470u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xC9EF530u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_EBDIMKLGANH = 0xC9EF590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKOLBIIIPAI_TypeDefinitionIndex = 75530u;
#pragma pack(push, 1)
class MKOLBIIIPAI : public ::FMPCODLIOLG {
public:
    ::RPG::GameCore::GameEntity* JDOAGFALGGA; // 0x68
    ::IAAPILPOGNF* OFGFMBJJKDB; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9EF6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKOLBIIIPAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKOLBIIIPAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC9EF470u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKOLBIIIPAI_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKOLBIIIPAI_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xC9EF530u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKOLBIIIPAI_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKOLBIIIPAI_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_EBDIMKLGANH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EBDIMKLGANH { static constexpr ::std::uintptr_t rva = 0xC9EF590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBDIMKLGANH"; using Fn = Fn_EBDIMKLGANH; };
    ::System::Void EBDIMKLGANH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKOLBIIIPAI_EBDIMKLGANH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKOLBIIIPAI_EBDIMKLGANH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKOLBIIIPAI) == 0x78, "MKOLBIIIPAI size mismatch");
static_assert(offsetof(MKOLBIIIPAI, JDOAGFALGGA) == 0x68, "MKOLBIIIPAI.JDOAGFALGGA offset mismatch");
static_assert(offsetof(MKOLBIIIPAI, OFGFMBJJKDB) == 0x70, "MKOLBIIIPAI.OFGFMBJJKDB offset mismatch");
UNITYSDK_DIAG_POP
