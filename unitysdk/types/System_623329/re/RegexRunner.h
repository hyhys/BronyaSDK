#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_CTOR_OFFSET UNITYSDK_OFFSET(0x21272FA0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_SCAN_OFFSET UNITYSDK_OFFSET(0x21268740)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_STARTTIMEOUTWATCH_OFFSET UNITYSDK_OFFSET(0x21282680)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_CHECKTIMEOUT_OFFSET UNITYSDK_OFFSET(0x21277FF0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_DOCHECKTIMEOUT_OFFSET UNITYSDK_OFFSET(0x212829F0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_INITMATCH_OFFSET UNITYSDK_OFFSET(0x212826E0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_TIDYMATCH_OFFSET UNITYSDK_OFFSET(0x21282950)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_ENSURESTORAGE_OFFSET UNITYSDK_OFFSET(0x21273170)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_ISBOUNDARY_OFFSET UNITYSDK_OFFSET(0x21278500)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_ISECMABOUNDARY_OFFSET UNITYSDK_OFFSET(0x21278620)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_DOUBLETRACK_OFFSET UNITYSDK_OFFSET(0x21282B30)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_DOUBLESTACK_OFFSET UNITYSDK_OFFSET(0x21282AC0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_DOUBLECRAWL_OFFSET UNITYSDK_OFFSET(0x21282BA0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_CRAWL_OFFSET UNITYSDK_OFFSET(0x21282C10)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_POPCRAWL_OFFSET UNITYSDK_OFFSET(0x21282CB0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_CRAWLPOS_OFFSET UNITYSDK_OFFSET(0x212784E0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_CAPTURE_OFFSET UNITYSDK_OFFSET(0x21278360)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_TRANSFERCAPTURE_OFFSET UNITYSDK_OFFSET(0x212780A0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_UNCAPTURE_OFFSET UNITYSDK_OFFSET(0x21278420)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_ISMATCHED_OFFSET UNITYSDK_OFFSET(0x21278010)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_MATCHINDEX_OFFSET UNITYSDK_OFFSET(0x21278710)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_MATCHLENGTH_OFFSET UNITYSDK_OFFSET(0x212787A0)

namespace System::Text::RegularExpressions {
namespace offsets {
struct RegexRunner_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2527u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_runmatch = 0x10u;
    static constexpr ::std::size_t kField_runregex = 0x18u;
    static constexpr ::std::size_t kField_runtext = 0x20u;
    static constexpr ::std::size_t kField_runcrawl = 0x28u;
    static constexpr ::std::size_t kField_runtrack = 0x30u;
    static constexpr ::std::size_t kField_runstack = 0x38u;
    static constexpr ::std::size_t kField_runtextstart = 0x40u;
    static constexpr ::std::size_t kField_runtrackpos = 0x44u;
    static constexpr ::std::size_t kField_runstackpos = 0x48u;
    static constexpr ::std::size_t kField_runtextend = 0x4Cu;
    static constexpr ::std::size_t kField_timeoutChecksToSkip = 0x50u;
    static constexpr ::std::size_t kField_ignoreTimeout = 0x54u;
    static constexpr ::std::size_t kField_runtextpos = 0x58u;
    static constexpr ::std::size_t kField_runtrackcount = 0x5Cu;
    static constexpr ::std::size_t kField_runcrawlpos = 0x60u;
    static constexpr ::std::size_t kField_timeout = 0x64u;
    static constexpr ::std::size_t kField_timeoutOccursAt = 0x68u;
    static constexpr ::std::size_t kField_runtextbeg = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21272FA0u;
    static constexpr ::std::uintptr_t kRva_Scan = 0x21268740u;
    static constexpr ::std::uintptr_t kRva_StartTimeoutWatch = 0x21282680u;
    static constexpr ::std::uintptr_t kRva_CheckTimeout = 0x21277FF0u;
    static constexpr ::std::uintptr_t kRva_DoCheckTimeout = 0x212829F0u;
    static constexpr ::std::uintptr_t kRva_InitMatch = 0x212826E0u;
    static constexpr ::std::uintptr_t kRva_TidyMatch = 0x21282950u;
    static constexpr ::std::uintptr_t kRva_EnsureStorage = 0x21273170u;
    static constexpr ::std::uintptr_t kRva_IsBoundary = 0x21278500u;
    static constexpr ::std::uintptr_t kRva_IsECMABoundary = 0x21278620u;
    static constexpr ::std::uintptr_t kRva_DoubleTrack = 0x21282B30u;
    static constexpr ::std::uintptr_t kRva_DoubleStack = 0x21282AC0u;
    static constexpr ::std::uintptr_t kRva_DoubleCrawl = 0x21282BA0u;
    static constexpr ::std::uintptr_t kRva_Crawl = 0x21282C10u;
    static constexpr ::std::uintptr_t kRva_Popcrawl = 0x21282CB0u;
    static constexpr ::std::uintptr_t kRva_Crawlpos = 0x212784E0u;
    static constexpr ::std::uintptr_t kRva_Capture = 0x21278360u;
    static constexpr ::std::uintptr_t kRva_TransferCapture = 0x212780A0u;
    static constexpr ::std::uintptr_t kRva_Uncapture = 0x21278420u;
    static constexpr ::std::uintptr_t kRva_IsMatched = 0x21278010u;
    static constexpr ::std::uintptr_t kRva_MatchIndex = 0x21278710u;
    static constexpr ::std::uintptr_t kRva_MatchLength = 0x212787A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegexRunner_TypeDefinitionIndex = 2527u;
#pragma pack(push, 1)
class RegexRunner : public ::Il2CppObject {
public:
    ::System::Text::RegularExpressions::Match* runmatch; // 0x10
    ::System::Text::RegularExpressions::Regex* runregex; // 0x18
    ::System::String* runtext; // 0x20
    ::Il2CppArray<::System::Int32>* runcrawl; // 0x28
    ::Il2CppArray<::System::Int32>* runtrack; // 0x30
    ::Il2CppArray<::System::Int32>* runstack; // 0x38
    ::System::Int32 runtextstart; // 0x40
    ::System::Int32 runtrackpos; // 0x44
    ::System::Int32 runstackpos; // 0x48
    ::System::Int32 runtextend; // 0x4C
    ::System::Int32 timeoutChecksToSkip; // 0x50
    ::System::Boolean ignoreTimeout; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::Int32 runtextpos; // 0x58
    ::System::Int32 runtrackcount; // 0x5C
    ::System::Int32 runcrawlpos; // 0x60
    ::System::Int32 timeout; // 0x64
    ::System::Int32 timeoutOccursAt; // 0x68
    ::System::Int32 runtextbeg; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21272FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Scan = ::System::Text::RegularExpressions::Match* (*)(void*, ::System::Text::RegularExpressions::Regex*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_Scan { static constexpr ::std::uintptr_t rva = 0x21268740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Scan"; using Fn = Fn_Scan; };
    ::System::Text::RegularExpressions::Match* Scan(::System::Text::RegularExpressions::Regex* a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Boolean a7, ::System::TimeSpan a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_SCAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::RegularExpressions::Match* (*)(void*, ::System::Text::RegularExpressions::Regex*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_SCAN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_StartTimeoutWatch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartTimeoutWatch { static constexpr ::std::uintptr_t rva = 0x21282680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartTimeoutWatch"; using Fn = Fn_StartTimeoutWatch; };
    ::System::Void StartTimeoutWatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_STARTTIMEOUTWATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_STARTTIMEOUTWATCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckTimeout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckTimeout { static constexpr ::std::uintptr_t rva = 0x21277FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckTimeout"; using Fn = Fn_CheckTimeout; };
    ::System::Void CheckTimeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_CHECKTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_CHECKTIMEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoCheckTimeout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoCheckTimeout { static constexpr ::std::uintptr_t rva = 0x212829F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoCheckTimeout"; using Fn = Fn_DoCheckTimeout; };
    ::System::Void DoCheckTimeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_DOCHECKTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_DOCHECKTIMEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitMatch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitMatch { static constexpr ::std::uintptr_t rva = 0x212826E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitMatch"; using Fn = Fn_InitMatch; };
    ::System::Void InitMatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_INITMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_INITMATCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TidyMatch = ::System::Text::RegularExpressions::Match* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TidyMatch { static constexpr ::std::uintptr_t rva = 0x21282950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TidyMatch"; using Fn = Fn_TidyMatch; };
    ::System::Text::RegularExpressions::Match* TidyMatch(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_TIDYMATCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::RegularExpressions::Match* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_TIDYMATCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnsureStorage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureStorage { static constexpr ::std::uintptr_t rva = 0x21273170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureStorage"; using Fn = Fn_EnsureStorage; };
    ::System::Void EnsureStorage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_ENSURESTORAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_ENSURESTORAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsBoundary = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsBoundary { static constexpr ::std::uintptr_t rva = 0x21278500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBoundary"; using Fn = Fn_IsBoundary; };
    ::System::Boolean IsBoundary(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_ISBOUNDARY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_ISBOUNDARY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IsECMABoundary = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsECMABoundary { static constexpr ::std::uintptr_t rva = 0x21278620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsECMABoundary"; using Fn = Fn_IsECMABoundary; };
    ::System::Boolean IsECMABoundary(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_ISECMABOUNDARY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_ISECMABOUNDARY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DoubleTrack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoubleTrack { static constexpr ::std::uintptr_t rva = 0x21282B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoubleTrack"; using Fn = Fn_DoubleTrack; };
    ::System::Void DoubleTrack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_DOUBLETRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_DOUBLETRACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoubleStack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoubleStack { static constexpr ::std::uintptr_t rva = 0x21282AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoubleStack"; using Fn = Fn_DoubleStack; };
    ::System::Void DoubleStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_DOUBLESTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_DOUBLESTACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoubleCrawl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoubleCrawl { static constexpr ::std::uintptr_t rva = 0x21282BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoubleCrawl"; using Fn = Fn_DoubleCrawl; };
    ::System::Void DoubleCrawl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_DOUBLECRAWL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_DOUBLECRAWL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Crawl = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Crawl { static constexpr ::std::uintptr_t rva = 0x21282C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Crawl"; using Fn = Fn_Crawl; };
    ::System::Void Crawl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_CRAWL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_CRAWL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Popcrawl = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Popcrawl { static constexpr ::std::uintptr_t rva = 0x21282CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Popcrawl"; using Fn = Fn_Popcrawl; };
    ::System::Int32 Popcrawl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_POPCRAWL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_POPCRAWL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Crawlpos = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Crawlpos { static constexpr ::std::uintptr_t rva = 0x212784E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Crawlpos"; using Fn = Fn_Crawlpos; };
    ::System::Int32 Crawlpos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_CRAWLPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_CRAWLPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Capture = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Capture { static constexpr ::std::uintptr_t rva = 0x21278360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Capture"; using Fn = Fn_Capture; };
    ::System::Void Capture(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_CAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_CAPTURE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TransferCapture = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_TransferCapture { static constexpr ::std::uintptr_t rva = 0x212780A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransferCapture"; using Fn = Fn_TransferCapture; };
    ::System::Void TransferCapture(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_TRANSFERCAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_TRANSFERCAPTURE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Uncapture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Uncapture { static constexpr ::std::uintptr_t rva = 0x21278420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Uncapture"; using Fn = Fn_Uncapture; };
    ::System::Void Uncapture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_UNCAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_UNCAPTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsMatched = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsMatched { static constexpr ::std::uintptr_t rva = 0x21278010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMatched"; using Fn = Fn_IsMatched; };
    ::System::Boolean IsMatched(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_ISMATCHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_ISMATCHED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MatchIndex = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MatchIndex { static constexpr ::std::uintptr_t rva = 0x21278710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchIndex"; using Fn = Fn_MatchIndex; };
    ::System::Int32 MatchIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_MATCHINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_MATCHINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MatchLength = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MatchLength { static constexpr ::std::uintptr_t rva = 0x212787A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchLength"; using Fn = Fn_MatchLength; };
    ::System::Int32 MatchLength(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_MATCHLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXRUNNER_MATCHLENGTH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegexRunner) == 0x70, "RegexRunner size mismatch");
static_assert(offsetof(RegexRunner, runmatch) == 0x10, "RegexRunner.runmatch offset mismatch");
static_assert(offsetof(RegexRunner, runregex) == 0x18, "RegexRunner.runregex offset mismatch");
static_assert(offsetof(RegexRunner, runtext) == 0x20, "RegexRunner.runtext offset mismatch");
static_assert(offsetof(RegexRunner, runcrawl) == 0x28, "RegexRunner.runcrawl offset mismatch");
static_assert(offsetof(RegexRunner, runtrack) == 0x30, "RegexRunner.runtrack offset mismatch");
static_assert(offsetof(RegexRunner, runstack) == 0x38, "RegexRunner.runstack offset mismatch");
static_assert(offsetof(RegexRunner, runtextstart) == 0x40, "RegexRunner.runtextstart offset mismatch");
static_assert(offsetof(RegexRunner, runtrackpos) == 0x44, "RegexRunner.runtrackpos offset mismatch");
static_assert(offsetof(RegexRunner, runstackpos) == 0x48, "RegexRunner.runstackpos offset mismatch");
static_assert(offsetof(RegexRunner, runtextend) == 0x4C, "RegexRunner.runtextend offset mismatch");
static_assert(offsetof(RegexRunner, timeoutChecksToSkip) == 0x50, "RegexRunner.timeoutChecksToSkip offset mismatch");
static_assert(offsetof(RegexRunner, ignoreTimeout) == 0x54, "RegexRunner.ignoreTimeout offset mismatch");
static_assert(offsetof(RegexRunner, runtextpos) == 0x58, "RegexRunner.runtextpos offset mismatch");
static_assert(offsetof(RegexRunner, runtrackcount) == 0x5C, "RegexRunner.runtrackcount offset mismatch");
static_assert(offsetof(RegexRunner, runcrawlpos) == 0x60, "RegexRunner.runcrawlpos offset mismatch");
static_assert(offsetof(RegexRunner, timeout) == 0x64, "RegexRunner.timeout offset mismatch");
static_assert(offsetof(RegexRunner, timeoutOccursAt) == 0x68, "RegexRunner.timeoutOccursAt offset mismatch");
static_assert(offsetof(RegexRunner, runtextbeg) == 0x6C, "RegexRunner.runtextbeg offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text::RegularExpressions
