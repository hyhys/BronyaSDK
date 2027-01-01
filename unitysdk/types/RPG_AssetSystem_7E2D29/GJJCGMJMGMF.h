#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJJCGMJMGMF_DCDDKNNINEB_OFFSET UNITYSDK_OFFSET(0x1E4410C0)
#define GJJCGMJMGMF_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0x1E445700)
#define GJJCGMJMGMF_CMJKHIDDLIL_OFFSET UNITYSDK_OFFSET(0x1E444F30)
#define GJJCGMJMGMF_JIEICCEMJEG_OFFSET UNITYSDK_OFFSET(0x1E445140)
#define GJJCGMJMGMF_DMPNKAOKCGI_OFFSET UNITYSDK_OFFSET(0x1E4445B0)

namespace offsets {
struct GJJCGMJMGMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43089u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DCDDKNNINEB = 0x1E4410C0u;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0x1E445700u;
    static constexpr ::std::uintptr_t kRva_CMJKHIDDLIL = 0x1E444F30u;
    static constexpr ::std::uintptr_t kRva_JIEICCEMJEG = 0x1E445140u;
    static constexpr ::std::uintptr_t kRva_DMPNKAOKCGI = 0x1E4445B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJJCGMJMGMF_TypeDefinitionIndex = 43089u;
#pragma pack(push, 1)
class GJJCGMJMGMF : public ::Il2CppObject {
public:
    using Section = ::GJJCGMJMGMF__Section;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DCDDKNNINEB = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::Il2CppList<::DKNHOGCDNHH*>*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DCDDKNNINEB { static constexpr ::std::uintptr_t rva = 0x1E4410C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCDDKNNINEB"; using Fn = Fn_DCDDKNNINEB; };
    static ::System::Void DCDDKNNINEB(::System::String* a1, ::Il2CppObject* a2, ::Il2CppList<::DKNHOGCDNHH*>* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJJCGMJMGMF_DCDDKNNINEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::Il2CppList<::DKNHOGCDNHH*>*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJJCGMJMGMF_DCDDKNNINEB_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HKEPJLDBGIG = ::POPPEEIJPKM* (*)(::MDIMPDIOOIE*, ::ECPDFJJNDBI*, const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0x1E445700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    static ::POPPEEIJPKM* HKEPJLDBGIG(::MDIMPDIOOIE* a1, ::ECPDFJJNDBI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJJCGMJMGMF_HKEPJLDBGIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::POPPEEIJPKM* (*)(::MDIMPDIOOIE*, ::ECPDFJJNDBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJJCGMJMGMF_HKEPJLDBGIG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CMJKHIDDLIL = ::Il2CppDictionary<::System::UInt64, ::System::Int32>* (*)(::Il2CppList<::DKNHOGCDNHH*>*, const ::MethodInfo*);
    struct Hook_CMJKHIDDLIL { static constexpr ::std::uintptr_t rva = 0x1E444F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMJKHIDDLIL"; using Fn = Fn_CMJKHIDDLIL; };
    static ::Il2CppDictionary<::System::UInt64, ::System::Int32>* CMJKHIDDLIL(::Il2CppList<::DKNHOGCDNHH*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJJCGMJMGMF_CMJKHIDDLIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt64, ::System::Int32>* (*)(::Il2CppList<::DKNHOGCDNHH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJJCGMJMGMF_CMJKHIDDLIL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JIEICCEMJEG = ::Il2CppDictionary<::System::String*, ::System::Int32>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JIEICCEMJEG { static constexpr ::std::uintptr_t rva = 0x1E445140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIEICCEMJEG"; using Fn = Fn_JIEICCEMJEG; };
    static ::Il2CppDictionary<::System::String*, ::System::Int32>* JIEICCEMJEG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJJCGMJMGMF_JIEICCEMJEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Int32>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJJCGMJMGMF_JIEICCEMJEG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DMPNKAOKCGI = ::System::Void (*)(::BBGMIOOFEOC*, ::Il2CppObject*, ::System::Int32, ::Il2CppList<::System::UInt64>*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::UInt64>*, const ::MethodInfo*);
    struct Hook_DMPNKAOKCGI { static constexpr ::std::uintptr_t rva = 0x1E4445B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMPNKAOKCGI"; using Fn = Fn_DMPNKAOKCGI; };
    static ::System::Void DMPNKAOKCGI(::BBGMIOOFEOC* a1, ::Il2CppObject* a2, ::System::Int32 a3, ::Il2CppList<::System::UInt64>* a4, ::Il2CppList<::System::Int32>* a5, ::Il2CppList<::System::UInt64>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJJCGMJMGMF_DMPNKAOKCGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BBGMIOOFEOC*, ::Il2CppObject*, ::System::Int32, ::Il2CppList<::System::UInt64>*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::UInt64>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJJCGMJMGMF_DMPNKAOKCGI_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJJCGMJMGMF) == 0x10, "GJJCGMJMGMF size mismatch");
UNITYSDK_DIAG_POP
