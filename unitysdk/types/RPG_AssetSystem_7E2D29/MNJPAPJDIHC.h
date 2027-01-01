#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNJPAPJDIHC_CCLDHGCNKFE_OFFSET UNITYSDK_OFFSET(0x1E483100)
#define MNJPAPJDIHC_MLEMFFLJLIB_OFFSET UNITYSDK_OFFSET(0x1E483D90)
#define MNJPAPJDIHC_JCAGEFDGIAG_OFFSET UNITYSDK_OFFSET(0x1E486240)
#define MNJPAPJDIHC_ONNNIAPMLII_OFFSET UNITYSDK_OFFSET(0x1E489110)
#define MNJPAPJDIHC_DGLHJDOAJFE_OFFSET UNITYSDK_OFFSET(0x1E489310)
#define MNJPAPJDIHC_LADKKFPCOAJ_OFFSET UNITYSDK_OFFSET(0x1E488CA0)
#define MNJPAPJDIHC_KHOOFPCAKOJ_OFFSET UNITYSDK_OFFSET(0x1E48A770)
#define MNJPAPJDIHC_DCDDKNNINEB_OFFSET UNITYSDK_OFFSET(0x1E48AEF0)
#define MNJPAPJDIHC_DNPDPFBCMBK_OFFSET UNITYSDK_OFFSET(0x1E487730)
#define MNJPAPJDIHC_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0x1E48B830)

namespace offsets {
struct MNJPAPJDIHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43099u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CCLDHGCNKFE = 0x1E483100u;
    static constexpr ::std::uintptr_t kRva_MLEMFFLJLIB = 0x1E483D90u;
    static constexpr ::std::uintptr_t kRva_JCAGEFDGIAG = 0x1E486240u;
    static constexpr ::std::uintptr_t kRva_ONNNIAPMLII = 0x1E489110u;
    static constexpr ::std::uintptr_t kRva_DGLHJDOAJFE = 0x1E489310u;
    static constexpr ::std::uintptr_t kRva_LADKKFPCOAJ = 0x1E488CA0u;
    static constexpr ::std::uintptr_t kRva_KHOOFPCAKOJ = 0x1E48A770u;
    static constexpr ::std::uintptr_t kRva_DCDDKNNINEB = 0x1E48AEF0u;
    static constexpr ::std::uintptr_t kRva_DNPDPFBCMBK = 0x1E487730u;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0x1E48B830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNJPAPJDIHC_TypeDefinitionIndex = 43099u;
#pragma pack(push, 1)
class MNJPAPJDIHC : public ::Il2CppObject {
public:
    using Section = ::MNJPAPJDIHC__Section;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CCLDHGCNKFE = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::IHNHMJLGEDI*, const ::MethodInfo*);
    struct Hook_CCLDHGCNKFE { static constexpr ::std::uintptr_t rva = 0x1E483100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCLDHGCNKFE"; using Fn = Fn_CCLDHGCNKFE; };
    static ::System::Void CCLDHGCNKFE(::System::String* a1, ::Il2CppObject* a2, ::IHNHMJLGEDI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNJPAPJDIHC_CCLDHGCNKFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::IHNHMJLGEDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNJPAPJDIHC_CCLDHGCNKFE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MLEMFFLJLIB = ::System::Void (*)(::Il2CppObject*, ::IHNHMJLGEDI*, ::Il2CppObject*, ::Il2CppDictionary<::System::UInt64, ::System::Int32>*, ::Il2CppDictionary<::System::UInt64, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_MLEMFFLJLIB { static constexpr ::std::uintptr_t rva = 0x1E483D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLEMFFLJLIB"; using Fn = Fn_MLEMFFLJLIB; };
    static ::System::Void MLEMFFLJLIB(::Il2CppObject* a1, ::IHNHMJLGEDI* a2, ::Il2CppObject* a3, ::Il2CppDictionary<::System::UInt64, ::System::Int32>* a4, ::Il2CppDictionary<::System::UInt64, ::Il2CppObject*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNJPAPJDIHC_MLEMFFLJLIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::IHNHMJLGEDI*, ::Il2CppObject*, ::Il2CppDictionary<::System::UInt64, ::System::Int32>*, ::Il2CppDictionary<::System::UInt64, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNJPAPJDIHC_MLEMFFLJLIB_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_JCAGEFDGIAG = ::System::Void (*)(::Il2CppObject*, ::Il2CppList<::System::UInt64>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppDictionary<::System::UInt64, ::System::Int32>*, ::Il2CppDictionary<::System::UInt64, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_JCAGEFDGIAG { static constexpr ::std::uintptr_t rva = 0x1E486240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCAGEFDGIAG"; using Fn = Fn_JCAGEFDGIAG; };
    static ::System::Void JCAGEFDGIAG(::Il2CppObject* a1, ::Il2CppList<::System::UInt64>* a2, ::Il2CppList<::System::UInt32>* a3, ::Il2CppList<::System::Int32>* a4, ::Il2CppList<::System::Int32>* a5, ::Il2CppList<::System::Int32>* a6, ::Il2CppList<::System::UInt32>* a7, ::Il2CppDictionary<::System::UInt64, ::System::Int32>* a8, ::Il2CppDictionary<::System::UInt64, ::Il2CppObject*>* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNJPAPJDIHC_JCAGEFDGIAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppList<::System::UInt64>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppDictionary<::System::UInt64, ::System::Int32>*, ::Il2CppDictionary<::System::UInt64, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNJPAPJDIHC_JCAGEFDGIAG_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_ONNNIAPMLII = ::System::Void (*)(::System::Int32, ::IHNHMJLGEDI*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ONNNIAPMLII { static constexpr ::std::uintptr_t rva = 0x1E489110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONNNIAPMLII"; using Fn = Fn_ONNNIAPMLII; };
    static ::System::Void ONNNIAPMLII(::System::Int32 a1, ::IHNHMJLGEDI* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNJPAPJDIHC_ONNNIAPMLII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::IHNHMJLGEDI*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNJPAPJDIHC_ONNNIAPMLII_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DGLHJDOAJFE = ::System::Void (*)(::Il2CppObject*, ::Il2CppList<::System::UInt64>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_DGLHJDOAJFE { static constexpr ::std::uintptr_t rva = 0x1E489310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGLHJDOAJFE"; using Fn = Fn_DGLHJDOAJFE; };
    static ::System::Void DGLHJDOAJFE(::Il2CppObject* a1, ::Il2CppList<::System::UInt64>* a2, ::Il2CppList<::System::UInt32>* a3, ::Il2CppList<::System::Int32>* a4, ::Il2CppList<::System::Int32>* a5, ::Il2CppList<::System::Int32>* a6, ::Il2CppList<::System::UInt32>* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNJPAPJDIHC_DGLHJDOAJFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppList<::System::UInt64>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNJPAPJDIHC_DGLHJDOAJFE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_LADKKFPCOAJ = ::Il2CppDictionary<::System::UInt64, ::Il2CppObject*>* (*)(::Il2CppObject*, ::Il2CppDictionary<::System::UInt64, ::System::Int32>*, const ::MethodInfo*);
    struct Hook_LADKKFPCOAJ { static constexpr ::std::uintptr_t rva = 0x1E488CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LADKKFPCOAJ"; using Fn = Fn_LADKKFPCOAJ; };
    static ::Il2CppDictionary<::System::UInt64, ::Il2CppObject*>* LADKKFPCOAJ(::Il2CppObject* a1, ::Il2CppDictionary<::System::UInt64, ::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNJPAPJDIHC_LADKKFPCOAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt64, ::Il2CppObject*>* (*)(::Il2CppObject*, ::Il2CppDictionary<::System::UInt64, ::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNJPAPJDIHC_LADKKFPCOAJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KHOOFPCAKOJ = ::Il2CppList<::System::UInt64>* (*)(::ACKOOJKEBEG*, ::Il2CppObject*, ::Il2CppDictionary<::System::UInt64, ::System::Int32>*, const ::MethodInfo*);
    struct Hook_KHOOFPCAKOJ { static constexpr ::std::uintptr_t rva = 0x1E48A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHOOFPCAKOJ"; using Fn = Fn_KHOOFPCAKOJ; };
    static ::Il2CppList<::System::UInt64>* KHOOFPCAKOJ(::ACKOOJKEBEG* a1, ::Il2CppObject* a2, ::Il2CppDictionary<::System::UInt64, ::System::Int32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNJPAPJDIHC_KHOOFPCAKOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt64>* (*)(::ACKOOJKEBEG*, ::Il2CppObject*, ::Il2CppDictionary<::System::UInt64, ::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNJPAPJDIHC_KHOOFPCAKOJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DCDDKNNINEB = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DCDDKNNINEB { static constexpr ::std::uintptr_t rva = 0x1E48AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCDDKNNINEB"; using Fn = Fn_DCDDKNNINEB; };
    static ::System::Void DCDDKNNINEB(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNJPAPJDIHC_DCDDKNNINEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNJPAPJDIHC_DCDDKNNINEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DNPDPFBCMBK = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::Il2CppList<::System::UInt64>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_DNPDPFBCMBK { static constexpr ::std::uintptr_t rva = 0x1E487730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNPDPFBCMBK"; using Fn = Fn_DNPDPFBCMBK; };
    static ::System::Void DNPDPFBCMBK(::System::String* a1, ::Il2CppObject* a2, ::Il2CppList<::System::UInt64>* a3, ::Il2CppList<::System::UInt32>* a4, ::Il2CppList<::System::Int32>* a5, ::Il2CppList<::System::Int32>* a6, ::Il2CppList<::System::Int32>* a7, ::Il2CppList<::System::UInt32>* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNJPAPJDIHC_DNPDPFBCMBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::Il2CppList<::System::UInt64>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNJPAPJDIHC_DNPDPFBCMBK_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_HKEPJLDBGIG = ::IHNHMJLGEDI* (*)(::MDIMPDIOOIE*, ::ECPDFJJNDBI*, const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0x1E48B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    static ::IHNHMJLGEDI* HKEPJLDBGIG(::MDIMPDIOOIE* a1, ::ECPDFJJNDBI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNJPAPJDIHC_HKEPJLDBGIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IHNHMJLGEDI* (*)(::MDIMPDIOOIE*, ::ECPDFJJNDBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNJPAPJDIHC_HKEPJLDBGIG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNJPAPJDIHC) == 0x10, "MNJPAPJDIHC size mismatch");
UNITYSDK_DIAG_POP
