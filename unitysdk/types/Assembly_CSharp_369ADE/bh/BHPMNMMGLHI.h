#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BHPMNMMGLHI_CTOR_OFFSET UNITYSDK_OFFSET(0xC53DF70)
#define BHPMNMMGLHI_OFBAIDIPKBI_OFFSET UNITYSDK_OFFSET(0xC53DD10)
#define BHPMNMMGLHI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC53DE20)

namespace offsets {
struct BHPMNMMGLHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51614u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FIMFDOLGEBE = 0x10u;
    static constexpr ::std::size_t kField_HFAEJDDKEOJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC53DF70u;
    static constexpr ::std::uintptr_t kRva_OFBAIDIPKBI = 0xC53DD10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC53DE20u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHPMNMMGLHI_TypeDefinitionIndex = 51614u;
#pragma pack(push, 1)
class BHPMNMMGLHI : public ::Il2CppObject {
public:
    using OMNKDPLFMBG = ::BHPMNMMGLHI__OMNKDPLFMBG;
    using u_u_c_u_DisplayClass2_0_1 = ::BHPMNMMGLHI__u_u_c_u_DisplayClass2_0_1;
    ::Il2CppDictionary<::System::UInt16, ::RPG::Client::Promises::IPromiseInfo*>* FIMFDOLGEBE; // 0x10
    ::Il2CppDictionary<::System::UInt16, ::Il2CppList<::Il2CppObject*>*>* HFAEJDDKEOJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC53DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPMNMMGLHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPMNMMGLHI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFBAIDIPKBI = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OFBAIDIPKBI { static constexpr ::std::uintptr_t rva = 0xC53DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFBAIDIPKBI"; using Fn = Fn_OFBAIDIPKBI; };
    ::System::Void OFBAIDIPKBI(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPMNMMGLHI_OFBAIDIPKBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPMNMMGLHI_OFBAIDIPKBI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC53DE20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPMNMMGLHI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPMNMMGLHI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHPMNMMGLHI) == 0x20, "BHPMNMMGLHI size mismatch");
static_assert(offsetof(BHPMNMMGLHI, FIMFDOLGEBE) == 0x10, "BHPMNMMGLHI.FIMFDOLGEBE offset mismatch");
static_assert(offsetof(BHPMNMMGLHI, HFAEJDDKEOJ) == 0x18, "BHPMNMMGLHI.HFAEJDDKEOJ offset mismatch");
UNITYSDK_DIAG_POP
