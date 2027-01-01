#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKCLMKOCLKL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E795D60)

namespace offsets {
struct OKCLMKOCLKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37991u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NCJDFFKKIMM = 0x10u;
    static constexpr ::std::size_t kField_DAFKIIOJHKG = 0x18u;
    static constexpr ::std::size_t kField_LIEBHGLIACD = 0x20u;
    static constexpr ::std::size_t kField_NNHNFKAGIMK = 0x28u;
    static constexpr ::std::size_t kField_AGBOAMJIAFF = 0x30u;
    static constexpr ::std::size_t kField_BOJCNPKDMFP = 0x38u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x40u;
    static constexpr ::std::size_t kField_BCCAGMKHPOI = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E795D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKCLMKOCLKL_TypeDefinitionIndex = 37991u;
#pragma pack(push, 1)
class OKCLMKOCLKL : public ::Il2CppObject {
public:
    ::KFPLECNMLNF* NCJDFFKKIMM; // 0x10
    ::Il2CppDictionary<::AKPPOAIOOHN, ::System::Single>* DAFKIIOJHKG; // 0x18
    ::Il2CppList<::System::Int32>* LIEBHGLIACD; // 0x20
    ::Il2CppList<::System::Int32>* NNHNFKAGIMK; // 0x28
    ::Il2CppDictionary<::AKPPOAIOOHN, ::PHEHGMEOKMB*>* AGBOAMJIAFF; // 0x30
    ::Il2CppList<::System::Int32>* BOJCNPKDMFP; // 0x38
    ::IJFIHJJPHNA* GGKGFABFGFE; // 0x40
    ::System::Boolean BCCAGMKHPOI; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E795D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKCLMKOCLKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKCLMKOCLKL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKCLMKOCLKL) == 0x50, "OKCLMKOCLKL size mismatch");
static_assert(offsetof(OKCLMKOCLKL, NCJDFFKKIMM) == 0x10, "OKCLMKOCLKL.NCJDFFKKIMM offset mismatch");
static_assert(offsetof(OKCLMKOCLKL, DAFKIIOJHKG) == 0x18, "OKCLMKOCLKL.DAFKIIOJHKG offset mismatch");
static_assert(offsetof(OKCLMKOCLKL, LIEBHGLIACD) == 0x20, "OKCLMKOCLKL.LIEBHGLIACD offset mismatch");
static_assert(offsetof(OKCLMKOCLKL, NNHNFKAGIMK) == 0x28, "OKCLMKOCLKL.NNHNFKAGIMK offset mismatch");
static_assert(offsetof(OKCLMKOCLKL, AGBOAMJIAFF) == 0x30, "OKCLMKOCLKL.AGBOAMJIAFF offset mismatch");
static_assert(offsetof(OKCLMKOCLKL, BOJCNPKDMFP) == 0x38, "OKCLMKOCLKL.BOJCNPKDMFP offset mismatch");
static_assert(offsetof(OKCLMKOCLKL, GGKGFABFGFE) == 0x40, "OKCLMKOCLKL.GGKGFABFGFE offset mismatch");
static_assert(offsetof(OKCLMKOCLKL, BCCAGMKHPOI) == 0x48, "OKCLMKOCLKL.BCCAGMKHPOI offset mismatch");
UNITYSDK_DIAG_POP
