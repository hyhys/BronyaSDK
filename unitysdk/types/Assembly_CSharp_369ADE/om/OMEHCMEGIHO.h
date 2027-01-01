#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define OMEHCMEGIHO_CTOR_OFFSET UNITYSDK_OFFSET(0xD022CD0)
#define OMEHCMEGIHO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD022C00)
#define OMEHCMEGIHO_FJAKIIMKFKI_OFFSET UNITYSDK_OFFSET(0xD022D30)
#define OMEHCMEGIHO_DBBGCNFCAPO_OFFSET UNITYSDK_OFFSET(0xD022D90)
#define OMEHCMEGIHO_GDALNHIJFNE_OFFSET UNITYSDK_OFFSET(0xD023A20)
#define OMEHCMEGIHO_NLALIJFGABG_OFFSET UNITYSDK_OFFSET(0xD022ED0)
#define OMEHCMEGIHO_ICDGNLOCALL_OFFSET UNITYSDK_OFFSET(0xD0242F0)
#define OMEHCMEGIHO_ICJGLJADPEL_OFFSET UNITYSDK_OFFSET(0xD0243D0)
#define OMEHCMEGIHO_BEKIBEDNBEL_OFFSET UNITYSDK_OFFSET(0xD024480)
#define OMEHCMEGIHO_BKAKGPKNDFO_OFFSET UNITYSDK_OFFSET(0xD0245E0)
#define OMEHCMEGIHO_FPHBKEFOPEN_OFFSET UNITYSDK_OFFSET(0xD024540)
#define OMEHCMEGIHO_PGCPOKIOMMH_OFFSET UNITYSDK_OFFSET(0xD024790)
#define OMEHCMEGIHO_JCJOKPBLKEJ_OFFSET UNITYSDK_OFFSET(0xD024230)
#define OMEHCMEGIHO_AFPJLFBAKNH_OFFSET UNITYSDK_OFFSET(0xD023120)

namespace offsets {
struct OMEHCMEGIHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64944u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APBKPGMCPLI = 0x10u;
    static constexpr ::std::size_t kField_PBGHFHMGAPC = 0x18u;
    static constexpr ::std::size_t kField_OPBPNIGOKDL = 0x20u;
    static constexpr ::std::size_t kField_NDJNMDDFIFK = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD022CD0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD022C00u;
    static constexpr ::std::uintptr_t kRva_FJAKIIMKFKI = 0xD022D30u;
    static constexpr ::std::uintptr_t kRva_DBBGCNFCAPO = 0xD022D90u;
    static constexpr int kSlot_DBBGCNFCAPO = 4;
    static constexpr ::std::uintptr_t kRva_GDALNHIJFNE = 0xD023A20u;
    static constexpr int kSlot_GDALNHIJFNE = 5;
    static constexpr ::std::uintptr_t kRva_NLALIJFGABG = 0xD022ED0u;
    static constexpr ::std::uintptr_t kRva_ICDGNLOCALL = 0xD0242F0u;
    static constexpr ::std::uintptr_t kRva_ICJGLJADPEL = 0xD0243D0u;
    static constexpr ::std::uintptr_t kRva_BEKIBEDNBEL = 0xD024480u;
    static constexpr ::std::uintptr_t kRva_BKAKGPKNDFO = 0xD0245E0u;
    static constexpr ::std::uintptr_t kRva_FPHBKEFOPEN = 0xD024540u;
    static constexpr ::std::uintptr_t kRva_PGCPOKIOMMH = 0xD024790u;
    static constexpr ::std::uintptr_t kRva_JCJOKPBLKEJ = 0xD024230u;
    static constexpr ::std::uintptr_t kRva_AFPJLFBAKNH = 0xD023120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMEHCMEGIHO_TypeDefinitionIndex = 64944u;
#pragma pack(push, 1)
class OMEHCMEGIHO : public ::Il2CppObject {
public:
    using FailureReason = ::OMEHCMEGIHO__FailureReason;
    ::FFHBEGEGBJM* APBKPGMCPLI; // 0x10
    ::Il2CppList<::UnityEngine::Vector2Int>* PBGHFHMGAPC; // 0x18
    ::System::Boolean OPBPNIGOKDL; // 0x20
    ::System::Boolean NDJNMDDFIFK; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD022CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEHCMEGIHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEHCMEGIHO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OMEHCMEGIHO* (*)(::FFHBEGEGBJM*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD022C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::OMEHCMEGIHO* BPLPBPMEODA(::FFHBEGEGBJM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEHCMEGIHO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMEHCMEGIHO* (*)(::FFHBEGEGBJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEHCMEGIHO_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FJAKIIMKFKI = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FJAKIIMKFKI { static constexpr ::std::uintptr_t rva = 0xD022D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJAKIIMKFKI"; using Fn = Fn_FJAKIIMKFKI; };
    ::System::Void FJAKIIMKFKI(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEHCMEGIHO_FJAKIIMKFKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEHCMEGIHO_FJAKIIMKFKI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DBBGCNFCAPO = ::System::Boolean (*)(void*, ::BNLKJLFCLOI*, ::Il2CppList<::UnityEngine::Vector2Int>*, ::OMEHCMEGIHO__FailureReason*, const ::MethodInfo*);
    struct Hook_DBBGCNFCAPO { static constexpr ::std::uintptr_t rva = 0xD022D90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DBBGCNFCAPO"; using Fn = Fn_DBBGCNFCAPO; };
    ::System::Boolean DBBGCNFCAPO(::BNLKJLFCLOI* a1, ::Il2CppList<::UnityEngine::Vector2Int>* a2, ::OMEHCMEGIHO__FailureReason* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEHCMEGIHO_DBBGCNFCAPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BNLKJLFCLOI*, ::Il2CppList<::UnityEngine::Vector2Int>*, ::OMEHCMEGIHO__FailureReason*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEHCMEGIHO_DBBGCNFCAPO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DBBGCNFCAPO(::BNLKJLFCLOI* a1, ::Il2CppList<::UnityEngine::Vector2Int>* a2, ::OMEHCMEGIHO__FailureReason* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_GDALNHIJFNE = ::System::Boolean (*)(void*, ::BNLKJLFCLOI*, ::Il2CppList<::UnityEngine::Vector2Int>*, const ::MethodInfo*);
    struct Hook_GDALNHIJFNE { static constexpr ::std::uintptr_t rva = 0xD023A20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GDALNHIJFNE"; using Fn = Fn_GDALNHIJFNE; };
    ::System::Boolean GDALNHIJFNE(::BNLKJLFCLOI* a1, ::Il2CppList<::UnityEngine::Vector2Int>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEHCMEGIHO_GDALNHIJFNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BNLKJLFCLOI*, ::Il2CppList<::UnityEngine::Vector2Int>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEHCMEGIHO_GDALNHIJFNE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GDALNHIJFNE(::BNLKJLFCLOI* a1, ::Il2CppList<::UnityEngine::Vector2Int>* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_NLALIJFGABG = ::System::Boolean (*)(void*, ::BNLKJLFCLOI*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::OMEHCMEGIHO__FailureReason*, const ::MethodInfo*);
    struct Hook_NLALIJFGABG { static constexpr ::std::uintptr_t rva = 0xD022ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLALIJFGABG"; using Fn = Fn_NLALIJFGABG; };
    ::System::Boolean NLALIJFGABG(::BNLKJLFCLOI* a1, ::UnityEngine::Vector2Int a2, ::UnityEngine::Vector2Int a3, ::OMEHCMEGIHO__FailureReason* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEHCMEGIHO_NLALIJFGABG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BNLKJLFCLOI*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::OMEHCMEGIHO__FailureReason*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEHCMEGIHO_NLALIJFGABG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ICDGNLOCALL = ::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_ICDGNLOCALL { static constexpr ::std::uintptr_t rva = 0xD0242F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICDGNLOCALL"; using Fn = Fn_ICDGNLOCALL; };
    ::System::Boolean ICDGNLOCALL(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEHCMEGIHO_ICDGNLOCALL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEHCMEGIHO_ICDGNLOCALL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ICJGLJADPEL = ::System::Boolean (*)(void*, ::ILPPBGLJABD*, const ::MethodInfo*);
    struct Hook_ICJGLJADPEL { static constexpr ::std::uintptr_t rva = 0xD0243D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICJGLJADPEL"; using Fn = Fn_ICJGLJADPEL; };
    ::System::Boolean ICJGLJADPEL(::ILPPBGLJABD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEHCMEGIHO_ICJGLJADPEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ILPPBGLJABD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEHCMEGIHO_ICJGLJADPEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BEKIBEDNBEL = ::System::Boolean (*)(void*, ::ILPPBGLJABD*, const ::MethodInfo*);
    struct Hook_BEKIBEDNBEL { static constexpr ::std::uintptr_t rva = 0xD024480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEKIBEDNBEL"; using Fn = Fn_BEKIBEDNBEL; };
    ::System::Boolean BEKIBEDNBEL(::ILPPBGLJABD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEHCMEGIHO_BEKIBEDNBEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ILPPBGLJABD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEHCMEGIHO_BEKIBEDNBEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKAKGPKNDFO = ::System::Boolean (*)(void*, ::BNLKJLFCLOI*, ::ILPPBGLJABD*, ::ILPPBGLJABD*, const ::MethodInfo*);
    struct Hook_BKAKGPKNDFO { static constexpr ::std::uintptr_t rva = 0xD0245E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKAKGPKNDFO"; using Fn = Fn_BKAKGPKNDFO; };
    ::System::Boolean BKAKGPKNDFO(::BNLKJLFCLOI* a1, ::ILPPBGLJABD* a2, ::ILPPBGLJABD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEHCMEGIHO_BKAKGPKNDFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BNLKJLFCLOI*, ::ILPPBGLJABD*, ::ILPPBGLJABD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEHCMEGIHO_BKAKGPKNDFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FPHBKEFOPEN = ::System::Boolean (*)(void*, ::ILPPBGLJABD*, const ::MethodInfo*);
    struct Hook_FPHBKEFOPEN { static constexpr ::std::uintptr_t rva = 0xD024540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPHBKEFOPEN"; using Fn = Fn_FPHBKEFOPEN; };
    ::System::Boolean FPHBKEFOPEN(::ILPPBGLJABD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEHCMEGIHO_FPHBKEFOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ILPPBGLJABD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEHCMEGIHO_FPHBKEFOPEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGCPOKIOMMH = ::System::Boolean (*)(void*, ::BNLKJLFCLOI*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_PGCPOKIOMMH { static constexpr ::std::uintptr_t rva = 0xD024790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGCPOKIOMMH"; using Fn = Fn_PGCPOKIOMMH; };
    ::System::Boolean PGCPOKIOMMH(::BNLKJLFCLOI* a1, ::UnityEngine::Vector2Int a2, ::UnityEngine::Vector2Int a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEHCMEGIHO_PGCPOKIOMMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BNLKJLFCLOI*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEHCMEGIHO_PGCPOKIOMMH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JCJOKPBLKEJ = ::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_JCJOKPBLKEJ { static constexpr ::std::uintptr_t rva = 0xD024230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCJOKPBLKEJ"; using Fn = Fn_JCJOKPBLKEJ; };
    ::System::Boolean JCJOKPBLKEJ(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEHCMEGIHO_JCJOKPBLKEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEHCMEGIHO_JCJOKPBLKEJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AFPJLFBAKNH = ::System::Boolean (*)(void*, ::BNLKJLFCLOI*, ::Il2CppList<::UnityEngine::Vector2Int>*, ::OMEHCMEGIHO__FailureReason*, const ::MethodInfo*);
    struct Hook_AFPJLFBAKNH { static constexpr ::std::uintptr_t rva = 0xD023120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFPJLFBAKNH"; using Fn = Fn_AFPJLFBAKNH; };
    ::System::Boolean AFPJLFBAKNH(::BNLKJLFCLOI* a1, ::Il2CppList<::UnityEngine::Vector2Int>* a2, ::OMEHCMEGIHO__FailureReason* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEHCMEGIHO_AFPJLFBAKNH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BNLKJLFCLOI*, ::Il2CppList<::UnityEngine::Vector2Int>*, ::OMEHCMEGIHO__FailureReason*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEHCMEGIHO_AFPJLFBAKNH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMEHCMEGIHO) == 0x28, "OMEHCMEGIHO size mismatch");
static_assert(offsetof(OMEHCMEGIHO, APBKPGMCPLI) == 0x10, "OMEHCMEGIHO.APBKPGMCPLI offset mismatch");
static_assert(offsetof(OMEHCMEGIHO, PBGHFHMGAPC) == 0x18, "OMEHCMEGIHO.PBGHFHMGAPC offset mismatch");
static_assert(offsetof(OMEHCMEGIHO, OPBPNIGOKDL) == 0x20, "OMEHCMEGIHO.OPBPNIGOKDL offset mismatch");
static_assert(offsetof(OMEHCMEGIHO, NDJNMDDFIFK) == 0x21, "OMEHCMEGIHO.NDJNMDDFIFK offset mismatch");
UNITYSDK_DIAG_POP
