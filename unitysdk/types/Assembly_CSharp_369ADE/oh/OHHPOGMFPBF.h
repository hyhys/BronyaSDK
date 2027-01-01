#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OHHPOGMFPBF_CTOR_OFFSET UNITYSDK_OFFSET(0xCF50080)
#define OHHPOGMFPBF_GLCKDFOBJEI_OFFSET UNITYSDK_OFFSET(0xCF4FFA0)

namespace offsets {
struct OHHPOGMFPBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57051u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CGDCONMACEN = 0x10u;
    static constexpr ::std::size_t kField_GADBIAEMPJP = 0x18u;
    static constexpr ::std::size_t kField_CKDILGNFENJ = 0x20u;
    static constexpr ::std::size_t kField_GIIMOAOFKOM = 0x28u;
    static constexpr ::std::size_t kField_KBAPBCNJHDB = 0x2Cu;
    static constexpr ::std::size_t kField_EDBJPAPMNLO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF50080u;
    static constexpr ::std::uintptr_t kRva_GLCKDFOBJEI = 0xCF4FFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHHPOGMFPBF_TypeDefinitionIndex = 57051u;
#pragma pack(push, 1)
class OHHPOGMFPBF : public ::Il2CppObject {
public:
    ::RPG::GameCore::TaskContext* CGDCONMACEN; // 0x10
    ::Il2CppList<::KFELGAIGHAP*>* GADBIAEMPJP; // 0x18
    ::KFELGAIGHAP* CKDILGNFENJ; // 0x20
    ::System::UInt32 GIIMOAOFKOM; // 0x28
    ::System::Int32 KBAPBCNJHDB; // 0x2C
    ::System::Int32 EDBJPAPMNLO; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF50080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHHPOGMFPBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHHPOGMFPBF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GLCKDFOBJEI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GLCKDFOBJEI { static constexpr ::std::uintptr_t rva = 0xCF4FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLCKDFOBJEI"; using Fn = Fn_GLCKDFOBJEI; };
    ::System::Void GLCKDFOBJEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHHPOGMFPBF_GLCKDFOBJEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHHPOGMFPBF_GLCKDFOBJEI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHHPOGMFPBF) == 0x38, "OHHPOGMFPBF size mismatch");
static_assert(offsetof(OHHPOGMFPBF, CGDCONMACEN) == 0x10, "OHHPOGMFPBF.CGDCONMACEN offset mismatch");
static_assert(offsetof(OHHPOGMFPBF, GADBIAEMPJP) == 0x18, "OHHPOGMFPBF.GADBIAEMPJP offset mismatch");
static_assert(offsetof(OHHPOGMFPBF, CKDILGNFENJ) == 0x20, "OHHPOGMFPBF.CKDILGNFENJ offset mismatch");
static_assert(offsetof(OHHPOGMFPBF, GIIMOAOFKOM) == 0x28, "OHHPOGMFPBF.GIIMOAOFKOM offset mismatch");
static_assert(offsetof(OHHPOGMFPBF, KBAPBCNJHDB) == 0x2C, "OHHPOGMFPBF.KBAPBCNJHDB offset mismatch");
static_assert(offsetof(OHHPOGMFPBF, EDBJPAPMNLO) == 0x30, "OHHPOGMFPBF.EDBJPAPMNLO offset mismatch");
UNITYSDK_DIAG_POP
