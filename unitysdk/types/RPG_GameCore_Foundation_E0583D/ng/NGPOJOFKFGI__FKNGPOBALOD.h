#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NGPOJOFKFGI_FKNGPOBALOD_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE29620)
#define NGPOJOFKFGI_FKNGPOBALOD_JDDEPEEHLNE_OFFSET UNITYSDK_OFFSET(0x1FE299B0)
#define NGPOJOFKFGI_FKNGPOBALOD_PHACOHCMNOA_OFFSET UNITYSDK_OFFSET(0x1FE29630)
#define NGPOJOFKFGI_FKNGPOBALOD_HGFKHEEIEHO_OFFSET UNITYSDK_OFFSET(0x1FE299F0)
#define NGPOJOFKFGI_FKNGPOBALOD_LHHCNMMCAOG_OFFSET UNITYSDK_OFFSET(0x1FE29910)

namespace offsets {
struct NGPOJOFKFGI__FKNGPOBALOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6211u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JCIBLIIKJEL = 0x10u;
    static constexpr ::std::size_t kField_IEPHIACNJPC = 0x18u;
    static constexpr ::std::size_t kField_GAFENHHEBPG = 0x20u;
    static constexpr ::std::size_t kField_FCFKGLPCPOP = 0x24u;
    static constexpr ::std::size_t kField_KIGGGJGOIGD = 0x28u;
    static constexpr ::std::size_t kField_IJMIFGGPKEB = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE29620u;
    static constexpr ::std::uintptr_t kRva_JDDEPEEHLNE = 0x1FE299B0u;
    static constexpr ::std::uintptr_t kRva_PHACOHCMNOA = 0x1FE29630u;
    static constexpr ::std::uintptr_t kRva_HGFKHEEIEHO = 0x1FE299F0u;
    static constexpr ::std::uintptr_t kRva_LHHCNMMCAOG = 0x1FE29910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGPOJOFKFGI__FKNGPOBALOD_TypeDefinitionIndex = 6211u;
#pragma pack(push, 1)
class NGPOJOFKFGI__FKNGPOBALOD : public ::Il2CppObject {
public:
    ::NGPOJOFKFGI__FKNGPOBALOD* JCIBLIIKJEL; // 0x10
    ::NGPOJOFKFGI__FKNGPOBALOD* IEPHIACNJPC; // 0x18
    ::System::Int32 GAFENHHEBPG; // 0x20
    ::System::Int32 FCFKGLPCPOP; // 0x24
    ::System::Int32 KIGGGJGOIGD; // 0x28
    ::System::Int32 IJMIFGGPKEB; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE29620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGPOJOFKFGI_FKNGPOBALOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGPOJOFKFGI_FKNGPOBALOD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JDDEPEEHLNE = ::System::Int32 (*)(void*, ::System::Int32, ::AMNHOAGPGNI*, const ::MethodInfo*);
    struct Hook_JDDEPEEHLNE { static constexpr ::std::uintptr_t rva = 0x1FE299B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDDEPEEHLNE"; using Fn = Fn_JDDEPEEHLNE; };
    ::System::Int32 JDDEPEEHLNE(::System::Int32 a1, ::AMNHOAGPGNI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGPOJOFKFGI_FKNGPOBALOD_JDDEPEEHLNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::AMNHOAGPGNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGPOJOFKFGI_FKNGPOBALOD_JDDEPEEHLNE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PHACOHCMNOA = ::System::Void (*)(void*, ::NGPOJOFKFGI__FKNGPOBALOD*, ::NGPOJOFKFGI__FKNGPOBALOD*, const ::MethodInfo*);
    struct Hook_PHACOHCMNOA { static constexpr ::std::uintptr_t rva = 0x1FE29630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHACOHCMNOA"; using Fn = Fn_PHACOHCMNOA; };
    ::System::Void PHACOHCMNOA(::NGPOJOFKFGI__FKNGPOBALOD* a1, ::NGPOJOFKFGI__FKNGPOBALOD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGPOJOFKFGI_FKNGPOBALOD_PHACOHCMNOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGPOJOFKFGI__FKNGPOBALOD*, ::NGPOJOFKFGI__FKNGPOBALOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGPOJOFKFGI_FKNGPOBALOD_PHACOHCMNOA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HGFKHEEIEHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HGFKHEEIEHO { static constexpr ::std::uintptr_t rva = 0x1FE299F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGFKHEEIEHO"; using Fn = Fn_HGFKHEEIEHO; };
    ::System::Void HGFKHEEIEHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGPOJOFKFGI_FKNGPOBALOD_HGFKHEEIEHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGPOJOFKFGI_FKNGPOBALOD_HGFKHEEIEHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHHCNMMCAOG = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>**, const ::MethodInfo*);
    struct Hook_LHHCNMMCAOG { static constexpr ::std::uintptr_t rva = 0x1FE29910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHHCNMMCAOG"; using Fn = Fn_LHHCNMMCAOG; };
    ::System::Void LHHCNMMCAOG(::Il2CppArray<::System::Int32>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGPOJOFKFGI_FKNGPOBALOD_LHHCNMMCAOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGPOJOFKFGI_FKNGPOBALOD_LHHCNMMCAOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGPOJOFKFGI__FKNGPOBALOD) == 0x30, "NGPOJOFKFGI__FKNGPOBALOD size mismatch");
static_assert(offsetof(NGPOJOFKFGI__FKNGPOBALOD, JCIBLIIKJEL) == 0x10, "NGPOJOFKFGI__FKNGPOBALOD.JCIBLIIKJEL offset mismatch");
static_assert(offsetof(NGPOJOFKFGI__FKNGPOBALOD, IEPHIACNJPC) == 0x18, "NGPOJOFKFGI__FKNGPOBALOD.IEPHIACNJPC offset mismatch");
static_assert(offsetof(NGPOJOFKFGI__FKNGPOBALOD, GAFENHHEBPG) == 0x20, "NGPOJOFKFGI__FKNGPOBALOD.GAFENHHEBPG offset mismatch");
static_assert(offsetof(NGPOJOFKFGI__FKNGPOBALOD, FCFKGLPCPOP) == 0x24, "NGPOJOFKFGI__FKNGPOBALOD.FCFKGLPCPOP offset mismatch");
static_assert(offsetof(NGPOJOFKFGI__FKNGPOBALOD, KIGGGJGOIGD) == 0x28, "NGPOJOFKFGI__FKNGPOBALOD.KIGGGJGOIGD offset mismatch");
static_assert(offsetof(NGPOJOFKFGI__FKNGPOBALOD, IJMIFGGPKEB) == 0x2C, "NGPOJOFKFGI__FKNGPOBALOD.IJMIFGGPKEB offset mismatch");
UNITYSDK_DIAG_POP
