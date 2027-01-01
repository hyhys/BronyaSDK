#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/cn/CNLEEFGEKFB.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define JBAENELAKOL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6B5DC0)
#define JBAENELAKOL_PAFCMAMJENB_OFFSET UNITYSDK_OFFSET(0x1E6B5C40)
#define JBAENELAKOL_NBNKMIMDLJB_OFFSET UNITYSDK_OFFSET(0x1E6B5CB0)
#define JBAENELAKOL_FNFPFFDPPKF_OFFSET UNITYSDK_OFFSET(0x1E6B5D10)
#define JBAENELAKOL_BOBEJIOLMJL_OFFSET UNITYSDK_OFFSET(0x1E6B5D70)

namespace offsets {
struct JBAENELAKOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38845u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MOKNCFJICIC = 0x10u;
    static constexpr ::std::size_t kField_ENDACPOADBP = 0x11u;
    static constexpr ::std::size_t kField_KFCNLBPDMBC = 0x14u;
    static constexpr ::std::size_t kField_OOFOCLJKNCM = 0x18u;
    static constexpr ::std::size_t kField_BHCMCMADHBF = 0x1Cu;
    static constexpr ::std::size_t kField_PBLDEABLGHP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6B5DC0u;
    static constexpr ::std::uintptr_t kRva_PAFCMAMJENB = 0x1E6B5C40u;
    static constexpr ::std::uintptr_t kRva_NBNKMIMDLJB = 0x1E6B5CB0u;
    static constexpr ::std::uintptr_t kRva_FNFPFFDPPKF = 0x1E6B5D10u;
    static constexpr ::std::uintptr_t kRva_BOBEJIOLMJL = 0x1E6B5D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBAENELAKOL_TypeDefinitionIndex = 38845u;
#pragma pack(push, 1)
class JBAENELAKOL : public ::Il2CppObject {
public:
    ::System::Boolean MOKNCFJICIC; // 0x10
    ::System::Boolean ENDACPOADBP; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::Int32 KFCNLBPDMBC; // 0x14
    ::System::Int32 OOFOCLJKNCM; // 0x18
    ::RPG::MVector3 BHCMCMADHBF; // 0x1C
    ::CNLEEFGEKFB PBLDEABLGHP; // 0x28
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6B5DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBAENELAKOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBAENELAKOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAFCMAMJENB = ::System::Void (*)(void*, ::RPG::MVector3, ::System::Int32, const ::MethodInfo*);
    struct Hook_PAFCMAMJENB { static constexpr ::std::uintptr_t rva = 0x1E6B5C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAFCMAMJENB"; using Fn = Fn_PAFCMAMJENB; };
    ::System::Void PAFCMAMJENB(::RPG::MVector3 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBAENELAKOL_PAFCMAMJENB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBAENELAKOL_PAFCMAMJENB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NBNKMIMDLJB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NBNKMIMDLJB { static constexpr ::std::uintptr_t rva = 0x1E6B5CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBNKMIMDLJB"; using Fn = Fn_NBNKMIMDLJB; };
    ::System::Int32 NBNKMIMDLJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBAENELAKOL_NBNKMIMDLJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBAENELAKOL_NBNKMIMDLJB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNFPFFDPPKF = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_FNFPFFDPPKF { static constexpr ::std::uintptr_t rva = 0x1E6B5D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNFPFFDPPKF"; using Fn = Fn_FNFPFFDPPKF; };
    ::System::Int32 FNFPFFDPPKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBAENELAKOL_FNFPFFDPPKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBAENELAKOL_FNFPFFDPPKF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BOBEJIOLMJL = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BOBEJIOLMJL { static constexpr ::std::uintptr_t rva = 0x1E6B5D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOBEJIOLMJL"; using Fn = Fn_BOBEJIOLMJL; };
    ::System::Int32 BOBEJIOLMJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBAENELAKOL_BOBEJIOLMJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBAENELAKOL_BOBEJIOLMJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBAENELAKOL) == 0x40, "JBAENELAKOL size mismatch");
static_assert(offsetof(JBAENELAKOL, MOKNCFJICIC) == 0x10, "JBAENELAKOL.MOKNCFJICIC offset mismatch");
static_assert(offsetof(JBAENELAKOL, ENDACPOADBP) == 0x11, "JBAENELAKOL.ENDACPOADBP offset mismatch");
static_assert(offsetof(JBAENELAKOL, KFCNLBPDMBC) == 0x14, "JBAENELAKOL.KFCNLBPDMBC offset mismatch");
static_assert(offsetof(JBAENELAKOL, OOFOCLJKNCM) == 0x18, "JBAENELAKOL.OOFOCLJKNCM offset mismatch");
static_assert(offsetof(JBAENELAKOL, BHCMCMADHBF) == 0x1C, "JBAENELAKOL.BHCMCMADHBF offset mismatch");
static_assert(offsetof(JBAENELAKOL, PBLDEABLGHP) == 0x28, "JBAENELAKOL.PBLDEABLGHP offset mismatch");
UNITYSDK_DIAG_POP
