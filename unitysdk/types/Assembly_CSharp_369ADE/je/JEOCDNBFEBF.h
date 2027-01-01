#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEOCDNBFEBF_CTOR_OFFSET UNITYSDK_OFFSET(0xC06ECB0)
#define JEOCDNBFEBF_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xC06EAB0)
#define JEOCDNBFEBF_LBBLNALEPMN_OFFSET UNITYSDK_OFFSET(0xC06EB70)
#define JEOCDNBFEBF_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xC06EBC0)
#define JEOCDNBFEBF_AGIMGKGCLJP_OFFSET UNITYSDK_OFFSET(0xC06EC70)

namespace offsets {
struct JEOCDNBFEBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84194u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC06ECB0u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xC06EAB0u;
    static constexpr ::std::uintptr_t kRva_LBBLNALEPMN = 0xC06EB70u;
    static constexpr int kSlot_LBBLNALEPMN = 4;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0xC06EBC0u;
    static constexpr ::std::uintptr_t kRva_AGIMGKGCLJP = 0xC06EC70u;
    static constexpr int kSlot_AGIMGKGCLJP = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEOCDNBFEBF_TypeDefinitionIndex = 84194u;
#pragma pack(push, 1)
class JEOCDNBFEBF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC06ECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEOCDNBFEBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEOCDNBFEBF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xC06EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEOCDNBFEBF_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEOCDNBFEBF_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBBLNALEPMN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LBBLNALEPMN { static constexpr ::std::uintptr_t rva = 0xC06EB70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LBBLNALEPMN"; using Fn = Fn_LBBLNALEPMN; };
    ::System::Void LBBLNALEPMN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEOCDNBFEBF_LBBLNALEPMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEOCDNBFEBF_LBBLNALEPMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LBBLNALEPMN(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0xC06EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEOCDNBFEBF_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEOCDNBFEBF_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AGIMGKGCLJP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AGIMGKGCLJP { static constexpr ::std::uintptr_t rva = 0xC06EC70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AGIMGKGCLJP"; using Fn = Fn_AGIMGKGCLJP; };
    ::System::Void AGIMGKGCLJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEOCDNBFEBF_AGIMGKGCLJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEOCDNBFEBF_AGIMGKGCLJP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AGIMGKGCLJP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEOCDNBFEBF) == 0x10, "JEOCDNBFEBF size mismatch");
UNITYSDK_DIAG_POP
