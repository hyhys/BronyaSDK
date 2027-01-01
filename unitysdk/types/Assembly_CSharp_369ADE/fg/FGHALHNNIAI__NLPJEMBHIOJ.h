#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FGHALHNNIAI_NLPJEMBHIOJ_CTOR_OFFSET UNITYSDK_OFFSET(0x171AA540)

namespace offsets {
struct FGHALHNNIAI__NLPJEMBHIOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82580u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_FILKCMNAMJK = 0x18u;
    static constexpr ::std::size_t kField_JEMMLJHDHFD = 0x20u;
    static constexpr ::std::size_t kField_ANOPNAONMAA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171AA540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGHALHNNIAI__NLPJEMBHIOJ_TypeDefinitionIndex = 82580u;
#pragma pack(push, 1)
class FGHALHNNIAI__NLPJEMBHIOJ : public ::Il2CppObject {
public:
    ::AOPFJGOELGI* GGKGFABFGFE; // 0x10
    ::Il2CppList<::System::Int32>* FILKCMNAMJK; // 0x18
    ::Il2CppArray<::Il2CppList<::AOPFJGOELGI*>*>* JEMMLJHDHFD; // 0x20
    ::System::Int32 ANOPNAONMAA; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AOPFJGOELGI*, ::Il2CppArray<::Il2CppList<::AOPFJGOELGI*>*>*, ::Il2CppList<::System::Int32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171AA540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AOPFJGOELGI* a1, ::Il2CppArray<::Il2CppList<::AOPFJGOELGI*>*>* a2, ::Il2CppList<::System::Int32>* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHALHNNIAI_NLPJEMBHIOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, ::Il2CppArray<::Il2CppList<::AOPFJGOELGI*>*>*, ::Il2CppList<::System::Int32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHALHNNIAI_NLPJEMBHIOJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGHALHNNIAI__NLPJEMBHIOJ) == 0x30, "FGHALHNNIAI__NLPJEMBHIOJ size mismatch");
static_assert(offsetof(FGHALHNNIAI__NLPJEMBHIOJ, GGKGFABFGFE) == 0x10, "FGHALHNNIAI__NLPJEMBHIOJ.GGKGFABFGFE offset mismatch");
static_assert(offsetof(FGHALHNNIAI__NLPJEMBHIOJ, FILKCMNAMJK) == 0x18, "FGHALHNNIAI__NLPJEMBHIOJ.FILKCMNAMJK offset mismatch");
static_assert(offsetof(FGHALHNNIAI__NLPJEMBHIOJ, JEMMLJHDHFD) == 0x20, "FGHALHNNIAI__NLPJEMBHIOJ.JEMMLJHDHFD offset mismatch");
static_assert(offsetof(FGHALHNNIAI__NLPJEMBHIOJ, ANOPNAONMAA) == 0x28, "FGHALHNNIAI__NLPJEMBHIOJ.ANOPNAONMAA offset mismatch");
UNITYSDK_DIAG_POP
