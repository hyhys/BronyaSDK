#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFLCCEMCBGN_CTOR_OFFSET UNITYSDK_OFFSET(0x174871C0)
#define GFLCCEMCBGN_EKMPMMLBNEL_OFFSET UNITYSDK_OFFSET(0x17487250)

namespace offsets {
struct GFLCCEMCBGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65152u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOEACGLNPMC = 0x10u;
    static constexpr ::std::size_t kField_JILBKMEGBDK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174871C0u;
    static constexpr ::std::uintptr_t kRva_EKMPMMLBNEL = 0x17487250u;
    static constexpr int kSlot_EKMPMMLBNEL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFLCCEMCBGN_TypeDefinitionIndex = 65152u;
#pragma pack(push, 1)
class GFLCCEMCBGN : public ::Il2CppObject {
public:
    ::GJHNDAONNGP* EOEACGLNPMC; // 0x10
    ::FOPMBGADNJD* JILBKMEGBDK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FOPMBGADNJD*, ::GJHNDAONNGP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174871C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FOPMBGADNJD* a1, ::GJHNDAONNGP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFLCCEMCBGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOPMBGADNJD*, ::GJHNDAONNGP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFLCCEMCBGN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EKMPMMLBNEL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_EKMPMMLBNEL { static constexpr ::std::uintptr_t rva = 0x17487250u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EKMPMMLBNEL"; using Fn = Fn_EKMPMMLBNEL; };
    ::System::Single EKMPMMLBNEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFLCCEMCBGN_EKMPMMLBNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFLCCEMCBGN_EKMPMMLBNEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_EKMPMMLBNEL() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFLCCEMCBGN) == 0x20, "GFLCCEMCBGN size mismatch");
static_assert(offsetof(GFLCCEMCBGN, EOEACGLNPMC) == 0x10, "GFLCCEMCBGN.EOEACGLNPMC offset mismatch");
static_assert(offsetof(GFLCCEMCBGN, JILBKMEGBDK) == 0x18, "GFLCCEMCBGN.JILBKMEGBDK offset mismatch");
UNITYSDK_DIAG_POP
