#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MHJJNIELNGJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC9811A0)
#define MHJJNIELNGJ_MNLPOBOEENF_OFFSET UNITYSDK_OFFSET(0xC981380)
#define MHJJNIELNGJ_MNLPOBOEENF_OFFSET_2 UNITYSDK_OFFSET(0xC981420)
#define MHJJNIELNGJ_MNLPOBOEENF_OFFSET_3 UNITYSDK_OFFSET(0xC981490)
#define MHJJNIELNGJ_MALHCBCGODO_OFFSET UNITYSDK_OFFSET(0xC981850)
#define MHJJNIELNGJ_KNADMHCPKFE_OFFSET UNITYSDK_OFFSET(0xC981AB0)
#define MHJJNIELNGJ_JEKIPINPAFO_OFFSET UNITYSDK_OFFSET(0xC981C00)
#define MHJJNIELNGJ_JEKIPINPAFO_OFFSET_2 UNITYSDK_OFFSET(0xC981CA0)
#define MHJJNIELNGJ_JEKIPINPAFO_OFFSET_3 UNITYSDK_OFFSET(0xC981D10)
#define MHJJNIELNGJ_NFHGJFJICNB_OFFSET UNITYSDK_OFFSET(0xC981DE0)
#define MHJJNIELNGJ_LGMNOFLDNKK_OFFSET UNITYSDK_OFFSET(0xC981E60)
#define MHJJNIELNGJ_IGOKMGPLAPD_OFFSET UNITYSDK_OFFSET(0xC981F40)
#define MHJJNIELNGJ_JJHBKAFAFIO_OFFSET UNITYSDK_OFFSET(0xC981FC0)
#define MHJJNIELNGJ_HLMNPCMKCOJ_OFFSET UNITYSDK_OFFSET(0xC982060)
#define MHJJNIELNGJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC982070)

namespace offsets {
struct MHJJNIELNGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73332u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGMFMNDHBHL = 0x10u;
    static constexpr ::std::size_t kField_BBBMFIOBPBB = 0x18u;
    static constexpr ::std::size_t kField_EMBAACDMCLC = 0x20u;
    static constexpr ::std::size_t kField_CFNEKANOBCB = 0x28u;
    static constexpr ::std::size_t kField_HAJALHBFDCJ = 0x30u;
    static constexpr ::std::size_t kField_AAGIKJHHODJ = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9811A0u;
    static constexpr ::std::uintptr_t kRva_MNLPOBOEENF = 0xC981380u;
    static constexpr ::std::uintptr_t kRva_MNLPOBOEENF_2 = 0xC981420u;
    static constexpr ::std::uintptr_t kRva_MNLPOBOEENF_3 = 0xC981490u;
    static constexpr ::std::uintptr_t kRva_MALHCBCGODO = 0xC981850u;
    static constexpr ::std::uintptr_t kRva_KNADMHCPKFE = 0xC981AB0u;
    static constexpr ::std::uintptr_t kRva_JEKIPINPAFO = 0xC981C00u;
    static constexpr ::std::uintptr_t kRva_JEKIPINPAFO_2 = 0xC981CA0u;
    static constexpr ::std::uintptr_t kRva_JEKIPINPAFO_3 = 0xC981D10u;
    static constexpr ::std::uintptr_t kRva_NFHGJFJICNB = 0xC981DE0u;
    static constexpr ::std::uintptr_t kRva_LGMNOFLDNKK = 0xC981E60u;
    static constexpr ::std::uintptr_t kRva_IGOKMGPLAPD = 0xC981F40u;
    static constexpr ::std::uintptr_t kRva_JJHBKAFAFIO = 0xC981FC0u;
    static constexpr ::std::uintptr_t kRva_HLMNPCMKCOJ = 0xC982060u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC982070u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHJJNIELNGJ_TypeDefinitionIndex = 73332u;
#pragma pack(push, 1)
class MHJJNIELNGJ : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* IGMFMNDHBHL; // 0x10
    ::Il2CppArray<::HNEJCOLGHNN*>* BBBMFIOBPBB; // 0x18
    ::Il2CppObject* EMBAACDMCLC; // 0x20
    ::Il2CppArray<::System::Int32>* CFNEKANOBCB; // 0x28
    ::System::Int32 HAJALHBFDCJ; // 0x30
    ::System::Int32 AAGIKJHHODJ; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9811A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHJJNIELNGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHJJNIELNGJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MNLPOBOEENF = ::System::Void (*)(void*, ::DFJOGNHINFE*, ::RPG::Client::TickListType, const ::MethodInfo*);
    struct Hook_MNLPOBOEENF { static constexpr ::std::uintptr_t rva = 0xC981380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNLPOBOEENF"; using Fn = Fn_MNLPOBOEENF; };
    ::System::Void MNLPOBOEENF(::DFJOGNHINFE* a1, ::RPG::Client::TickListType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHJJNIELNGJ_MNLPOBOEENF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFJOGNHINFE*, ::RPG::Client::TickListType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHJJNIELNGJ_MNLPOBOEENF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MNLPOBOEENF_2 = ::System::Void (*)(void*, ::DFJOGNHINFE*, ::RPG::Client::TickListType, ::System::Int32, const ::MethodInfo*);
    struct Hook_MNLPOBOEENF_2 { static constexpr ::std::uintptr_t rva = 0xC981420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNLPOBOEENF"; using Fn = Fn_MNLPOBOEENF_2; };
    ::System::Void MNLPOBOEENF_2(::DFJOGNHINFE* a1, ::RPG::Client::TickListType a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHJJNIELNGJ_MNLPOBOEENF_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFJOGNHINFE*, ::RPG::Client::TickListType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHJJNIELNGJ_MNLPOBOEENF_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MNLPOBOEENF_3 = ::System::Void (*)(void*, ::DFJOGNHINFE*, ::RPG::Client::TickListType, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MNLPOBOEENF_3 { static constexpr ::std::uintptr_t rva = 0xC981490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNLPOBOEENF"; using Fn = Fn_MNLPOBOEENF_3; };
    ::System::Void MNLPOBOEENF_3(::DFJOGNHINFE* a1, ::RPG::Client::TickListType a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHJJNIELNGJ_MNLPOBOEENF_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFJOGNHINFE*, ::RPG::Client::TickListType, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHJJNIELNGJ_MNLPOBOEENF_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MALHCBCGODO = ::System::Int32 (*)(void*, ::HNEJCOLGHNN*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MALHCBCGODO { static constexpr ::std::uintptr_t rva = 0xC981850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MALHCBCGODO"; using Fn = Fn_MALHCBCGODO; };
    ::System::Int32 MALHCBCGODO(::HNEJCOLGHNN* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHJJNIELNGJ_MALHCBCGODO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::HNEJCOLGHNN*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHJJNIELNGJ_MALHCBCGODO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KNADMHCPKFE = ::System::Void (*)(void*, ::DFJOGNHINFE*, ::RPG::Client::TickListType, const ::MethodInfo*);
    struct Hook_KNADMHCPKFE { static constexpr ::std::uintptr_t rva = 0xC981AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNADMHCPKFE"; using Fn = Fn_KNADMHCPKFE; };
    ::System::Void KNADMHCPKFE(::DFJOGNHINFE* a1, ::RPG::Client::TickListType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHJJNIELNGJ_KNADMHCPKFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFJOGNHINFE*, ::RPG::Client::TickListType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHJJNIELNGJ_KNADMHCPKFE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JEKIPINPAFO = ::System::Void (*)(void*, ::DFJOGNHINFE*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JEKIPINPAFO { static constexpr ::std::uintptr_t rva = 0xC981C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEKIPINPAFO"; using Fn = Fn_JEKIPINPAFO; };
    ::System::Void JEKIPINPAFO(::DFJOGNHINFE* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHJJNIELNGJ_JEKIPINPAFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFJOGNHINFE*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHJJNIELNGJ_JEKIPINPAFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JEKIPINPAFO_2 = ::System::Void (*)(void*, ::DFJOGNHINFE*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JEKIPINPAFO_2 { static constexpr ::std::uintptr_t rva = 0xC981CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEKIPINPAFO"; using Fn = Fn_JEKIPINPAFO_2; };
    ::System::Void JEKIPINPAFO_2(::DFJOGNHINFE* a1, ::Il2CppObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHJJNIELNGJ_JEKIPINPAFO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFJOGNHINFE*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHJJNIELNGJ_JEKIPINPAFO_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JEKIPINPAFO_3 = ::System::Void (*)(void*, ::DFJOGNHINFE*, ::Il2CppObject*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JEKIPINPAFO_3 { static constexpr ::std::uintptr_t rva = 0xC981D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEKIPINPAFO"; using Fn = Fn_JEKIPINPAFO_3; };
    ::System::Void JEKIPINPAFO_3(::DFJOGNHINFE* a1, ::Il2CppObject* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHJJNIELNGJ_JEKIPINPAFO_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFJOGNHINFE*, ::Il2CppObject*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHJJNIELNGJ_JEKIPINPAFO_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NFHGJFJICNB = ::System::Void (*)(void*, ::DFJOGNHINFE*, const ::MethodInfo*);
    struct Hook_NFHGJFJICNB { static constexpr ::std::uintptr_t rva = 0xC981DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFHGJFJICNB"; using Fn = Fn_NFHGJFJICNB; };
    ::System::Void NFHGJFJICNB(::DFJOGNHINFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHJJNIELNGJ_NFHGJFJICNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFJOGNHINFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHJJNIELNGJ_NFHGJFJICNB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGMNOFLDNKK = ::Il2CppList<::System::Int32>* (*)(void*, ::System::Int32, ::RPG::Client::TickListType, const ::MethodInfo*);
    struct Hook_LGMNOFLDNKK { static constexpr ::std::uintptr_t rva = 0xC981E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGMNOFLDNKK"; using Fn = Fn_LGMNOFLDNKK; };
    ::Il2CppList<::System::Int32>* LGMNOFLDNKK(::System::Int32 a1, ::RPG::Client::TickListType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHJJNIELNGJ_LGMNOFLDNKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, ::System::Int32, ::RPG::Client::TickListType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHJJNIELNGJ_LGMNOFLDNKK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IGOKMGPLAPD = ::Il2CppList<::System::Int32>* (*)(void*, ::RPG::Client::TickListType, const ::MethodInfo*);
    struct Hook_IGOKMGPLAPD { static constexpr ::std::uintptr_t rva = 0xC981F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGOKMGPLAPD"; using Fn = Fn_IGOKMGPLAPD; };
    ::Il2CppList<::System::Int32>* IGOKMGPLAPD(::RPG::Client::TickListType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHJJNIELNGJ_IGOKMGPLAPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, ::RPG::Client::TickListType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHJJNIELNGJ_IGOKMGPLAPD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJHBKAFAFIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JJHBKAFAFIO { static constexpr ::std::uintptr_t rva = 0xC981FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJHBKAFAFIO"; using Fn = Fn_JJHBKAFAFIO; };
    ::System::Void JJHBKAFAFIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHJJNIELNGJ_JJHBKAFAFIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHJJNIELNGJ_JJHBKAFAFIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HLMNPCMKCOJ = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HLMNPCMKCOJ { static constexpr ::std::uintptr_t rva = 0xC982060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLMNPCMKCOJ"; using Fn = Fn_HLMNPCMKCOJ; };
    ::System::Int32 HLMNPCMKCOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHJJNIELNGJ_HLMNPCMKCOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHJJNIELNGJ_HLMNPCMKCOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC982070u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHJJNIELNGJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHJJNIELNGJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHJJNIELNGJ) == 0x38, "MHJJNIELNGJ size mismatch");
static_assert(offsetof(MHJJNIELNGJ, IGMFMNDHBHL) == 0x10, "MHJJNIELNGJ.IGMFMNDHBHL offset mismatch");
static_assert(offsetof(MHJJNIELNGJ, BBBMFIOBPBB) == 0x18, "MHJJNIELNGJ.BBBMFIOBPBB offset mismatch");
static_assert(offsetof(MHJJNIELNGJ, EMBAACDMCLC) == 0x20, "MHJJNIELNGJ.EMBAACDMCLC offset mismatch");
static_assert(offsetof(MHJJNIELNGJ, CFNEKANOBCB) == 0x28, "MHJJNIELNGJ.CFNEKANOBCB offset mismatch");
static_assert(offsetof(MHJJNIELNGJ, HAJALHBFDCJ) == 0x30, "MHJJNIELNGJ.HAJALHBFDCJ offset mismatch");
static_assert(offsetof(MHJJNIELNGJ, AAGIKJHHODJ) == 0x34, "MHJJNIELNGJ.AAGIKJHHODJ offset mismatch");
UNITYSDK_DIAG_POP
